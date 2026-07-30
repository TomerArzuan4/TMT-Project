/**
 * @file CommandParser.hpp
 * @brief Parses CLI input lines into command tokens.
 */

#ifndef COMMAND_PARSER_HPP
#define COMMAND_PARSER_HPP

#include <string>
#include <vector>

using namespace std;

class CommandParser {
public:
    /**
     * @brief Parses a line of input into command tokens.
     * 
     * The first token is the command name (converted to lowercase).
     * The second token is the filename.
     * The third token (if applicable for rev/double) is the text payload.
     * 
     * @param line The raw input line.
     * @return A vector of strings containing the parsed tokens. 
     *         Returns an empty vector if the command is invalid or malformed.
     */
    vector<string> parse(const string& line);
};

#endif // COMMAND_PARSER_HPP
