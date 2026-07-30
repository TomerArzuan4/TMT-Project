/**
 * @file CommandParser.cpp
 * @brief Implementation of CommandParser.
 */

#include "CommandParser.hpp"
#include <algorithm>
#include <cctype>

using namespace std;

vector<string> CommandParser::parse(const string& line) {
    vector<string> tokens;
    
    // Find the first non-space/non-tab character (start of command name)
    size_t pos = line.find_first_not_of(" \t");
    if (pos == string::npos) {
        return tokens; // Empty or whitespace-only line
    }

    // Find the end of command name
    size_t cmdEnd = line.find_first_of(" \t\r\n", pos);
    string cmd = line.substr(pos, cmdEnd - pos);
    
    // Convert to lowercase
    transform(cmd.begin(), cmd.end(), cmd.begin(), [](unsigned char c) {
        return tolower(c);
    });

    if (cmd != "rev" && cmd != "double" && cmd != "display") {
        return tokens; // Unknown command
    }

    // Find the start of the filename
    pos = line.find_first_not_of(" \t", cmdEnd);
    if (pos == string::npos) {
        return tokens; // Missing filename
    }

    // Find the end of the filename
    size_t fileEnd = line.find_first_of(" \t\r\n", pos);
    string fileName = line.substr(pos, fileEnd - pos);

    if (cmd == "display") {
        // For display, verify no extra arguments exist
        if (fileEnd != string::npos) {
            size_t extra = line.find_first_not_of(" \t\r\n", fileEnd);
            if (extra != string::npos) {
                return tokens; // Extra arguments provided (invalid)
            }
        }
        tokens.push_back(cmd);
        tokens.push_back(fileName);
        return tokens;
    }

    // For rev and double, extract the text payload
    if (fileEnd == string::npos) {
        return tokens; // Missing text argument
    }

    // Find start of text payload
    pos = line.find_first_not_of(" \t", fileEnd);
    if (pos == string::npos || line[pos] == '\r' || line[pos] == '\n') {
        return tokens; // Missing text argument
    }

    // Find the end of the text (strip trailing carriage returns and newlines)
    size_t textEnd = line.find_last_not_of("\r\n");
    string text = line.substr(pos, textEnd - pos + 1);

    tokens.push_back(cmd);
    tokens.push_back(fileName);
    tokens.push_back(text);
    return tokens;
}
