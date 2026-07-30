/**
 * @file DoubleCommand.hpp
 * @brief Command to double each character in a text and write it to a file.
 */

#ifndef DOUBLE_COMMAND_HPP
#define DOUBLE_COMMAND_HPP

#include "../interfaces/ICommand.hpp"
#include <string>

using namespace std;

class DoubleCommand : public ICommand {
private:
    string outputDir;

public:
    /**
     * @brief Constructor for DoubleCommand.
     * @param outDir The directory where files are saved.
     */
    explicit DoubleCommand(const string& outDir);

    /**
     * @brief Executes the double command.
     * @param args Expected: [0] file name, [1] text.
     */
    void execute(const vector<string>& args) override;
};

#endif // DOUBLE_COMMAND_HPP
