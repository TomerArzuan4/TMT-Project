/**
 * @file App.hpp
 * @brief Main application coordinator and runtime loop.
 */

#ifndef APP_HPP
#define APP_HPP

#include <map>
#include <memory>
#include <string>
#include "../interfaces/IInputSource.hpp"
#include "../interfaces/IOutputWriter.hpp"
#include "../interfaces/ICommand.hpp"
#include "CommandParser.hpp"

using namespace std;

class App {
private:
    shared_ptr<IInputSource> input;
    shared_ptr<IOutputWriter> output;
    map<string, shared_ptr<ICommand>> commands;
    CommandParser parser;
    bool isRunning;

public:
    /**
     * @brief Constructor for the Application.
     * @param in Input source.
     * @param out Output writer.
     * @param outputDir Target directory for file operations.
     */
    App(shared_ptr<IInputSource> in, shared_ptr<IOutputWriter> out, const string& outputDir);

    /**
     * @brief Runs the infinite input processing loop.
     */
    void run();

    /**
     * @brief Stops the run loop.
     */
    void stop();
};

#endif // APP_HPP
