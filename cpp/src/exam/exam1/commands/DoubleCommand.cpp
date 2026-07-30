/**
 * @file DoubleCommand.cpp
 * @brief Implementation of DoubleCommand.
 */

#include "DoubleCommand.hpp"
#include "../core/PathHelper.hpp"
#include <fstream>

using namespace std;

DoubleCommand::DoubleCommand(const string& outDir) : outputDir(outDir) {}

void DoubleCommand::execute(const vector<string>& args) {
    if (args.size() < 2) {
        return; // Silent ignore if arguments are invalid
    }

    string filename = args[0];
    string text = args[1];

    // Double each character
    string doubledText;
    doubledText.reserve(text.size() * 2);
    for (char c : text) {
        doubledText.push_back(c);
        doubledText.push_back(c);
    }

    // Build the full path
    string fullPath = combinePath(outputDir, filename);

    // Save to the file
    ofstream outFile(fullPath, ios::binary);
    if (outFile.is_open()) {
        outFile << doubledText;
        outFile.close();
    }
}
