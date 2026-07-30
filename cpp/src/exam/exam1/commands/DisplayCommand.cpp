/**
 * @file DisplayCommand.cpp
 * @brief Implementation of DisplayCommand.
 */

#include "DisplayCommand.hpp"
#include "../core/PathHelper.hpp"
#include <fstream>
#include <sstream>

using namespace std;

DisplayCommand::DisplayCommand(const string& outDir, IOutputWriter& writer)
    : outputDir(outDir), outputWriter(writer) {}

void DisplayCommand::execute(const vector<string>& args) {
    if (args.size() < 1) {
        return; // Silent ignore if no file name provided
    }

    string filename = args[0];
    string fullPath = combinePath(outputDir, filename);

    // Read the file content
    ifstream inFile(fullPath, ios::binary);
    if (!inFile.is_open()) {
        return; // Silent ignore if file does not exist or cannot be opened
    }

    ostringstream ss;
    ss << inFile.rdbuf();
    string content = ss.str();
    inFile.close();

    // Print the exact content as stored on the disk (without appending trailing newlines)
    outputWriter.write(content);
}
