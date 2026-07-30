/**
 * @file DisplayCommand.hpp
 * @brief Command to display file contents on screen.
 */

#ifndef DISPLAY_COMMAND_HPP
#define DISPLAY_COMMAND_HPP

#include "../interfaces/ICommand.hpp"
#include "../interfaces/IOutputWriter.hpp"
#include <string>

using namespace std;

class DisplayCommand : public ICommand {
private:
    string outputDir;
    IOutputWriter& outputWriter;

public:
    /**
     * @brief Constructor for DisplayCommand.
     * @param outDir The directory where files are saved.
     * @param writer The writer implementation to output file contents.
     */
    DisplayCommand(const string& outDir, IOutputWriter& writer);

    /**
     * @brief Executes the display command.
     * @param args Expected: [0] file name.
     */
    void execute(const vector<string>& args) override;
};

#endif // DISPLAY_COMMAND_HPP
