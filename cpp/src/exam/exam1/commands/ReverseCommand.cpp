/**
 * @file ReverseCommand.cpp
 * @brief Implementation of ReverseCommand.
 */

#include "ReverseCommand.hpp"
#include "../core/PathHelper.hpp"
#include <algorithm>
#include <fstream>

using namespace std;

ReverseCommand::ReverseCommand(const string& outDir) : outputDir(outDir) {}

void ReverseCommand::execute(const vector<string>& args) {
    if (args.size() < 2) {
        return; // Silent ignore if arguments are invalid
    }

    string filename = args[0];
    string text = args[1];

    // Reverse the string
    string reversedText = text;
    reverse(reversedText.begin(), reversedText.end());

    // Build the full path
    string fullPath = combinePath(outputDir, filename);

    // Save to the file
    ofstream outFile(fullPath, ios::binary);
    if (outFile.is_open()) {
        outFile << reversedText;
        outFile.close();
    }
}
