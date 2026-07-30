/**
 * @file ReverseCommand.hpp
 * @brief Command to reverse text and write it to a file.
 */

#ifndef REVERSE_COMMAND_HPP
#define REVERSE_COMMAND_HPP

#include "../interfaces/ICommand.hpp"
#include <string>

using namespace std;

class ReverseCommand : public ICommand {
private:
    string outputDir;

public:
    /**
     * @brief Constructor for ReverseCommand.
     * @param outDir The directory where files are saved.
     */
    explicit ReverseCommand(const string& outDir);

    /**
     * @brief Executes the reverse command.
     * @param args Expected: [0] file name, [1] text.
     */
    void execute(const vector<string>& args) override;
};

#endif // REVERSE_COMMAND_HPP
