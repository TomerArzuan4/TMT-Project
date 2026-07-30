/**
 * @file StandardInput.hpp
 * @brief Standard console input implementation.
 */

#ifndef STANDARD_INPUT_HPP
#define STANDARD_INPUT_HPP

#include "../interfaces/IInputSource.hpp"

using namespace std;

class StandardInput : public IInputSource {
public:
    /**
     * @brief Reads a line of text from standard input (cin).
     * @return The input line.
     */
    string readNextLine() override;
};

#endif // STANDARD_INPUT_HPP
