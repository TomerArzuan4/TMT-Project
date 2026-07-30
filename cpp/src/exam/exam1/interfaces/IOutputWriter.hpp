/**
 * @file IOutputWriter.hpp
 * @brief Interface for output writers.
 */

#ifndef IOUTPUT_WRITER_HPP
#define IOUTPUT_WRITER_HPP

#include <string>

using namespace std;

class IOutputWriter {
public:
    virtual ~IOutputWriter() = default;

    /**
     * @brief Writes a message to the output stream.
     * @param message The string message to write.
     */
    virtual void write(const string& message) = 0;
};

#endif // IOUTPUT_WRITER_HPP
