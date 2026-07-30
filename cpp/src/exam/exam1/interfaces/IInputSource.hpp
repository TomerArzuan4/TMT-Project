/**
 * @file IInputSource.hpp
 * @brief Interface for input sources.
 */

#ifndef IINPUT_SOURCE_HPP
#define IINPUT_SOURCE_HPP

#include <string>

using namespace std;

class IInputSource {
public:
    virtual ~IInputSource() = default;

    /**
     * @brief Reads the next line of input.
     * @return The input line read.
     */
    virtual string readNextLine() = 0;
};

#endif // IINPUT_SOURCE_HPP
