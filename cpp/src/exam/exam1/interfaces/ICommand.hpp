/**
 * @file ICommand.hpp
 * @brief Interface for executable commands in the system.
 */

#ifndef ICOMMAND_HPP
#define ICOMMAND_HPP

#include <vector>
#include <string>

using namespace std;

class ICommand {
public:
    virtual ~ICommand() = default;

    /**
     * @brief Executes the command with arguments.
     * @param args The arguments passed to the command.
     */
    virtual void execute(const vector<string>& args) = 0;
};

#endif // ICOMMAND_HPP
