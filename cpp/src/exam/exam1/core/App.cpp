/**
 * @file App.cpp
 * @brief Implementation of App.
 */

#include "App.hpp"
#include "../commands/ReverseCommand.hpp"
#include "../commands/DoubleCommand.hpp"
#include "../commands/DisplayCommand.hpp"

using namespace std;

App::App(shared_ptr<IInputSource> in, shared_ptr<IOutputWriter> out, const string& outputDir)
    : input(in), output(out), isRunning(true) {
    commands["rev"] = make_shared<ReverseCommand>(outputDir);
    commands["double"] = make_shared<DoubleCommand>(outputDir);
    commands["display"] = make_shared<DisplayCommand>(outputDir, *output);
}

void App::run() {
    while (isRunning) {
        string line = input->readNextLine();
        
        // Parse the raw input line
        vector<string> tokens = parser.parse(line);
        if (tokens.empty()) {
            continue; // Ignore invalid or empty commands silently
        }

        string cmd = tokens[0];
        vector<string> args(tokens.begin() + 1, tokens.end());

        // Find and execute the command
        auto it = commands.find(cmd);
        if (it != commands.end()) {
            it->second->execute(args);
        }
        // Unknown command is silently ignored
    }
}

void App::stop() {
    isRunning = false;
}
