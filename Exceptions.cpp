/**
* @file Exceptions.cpp
 * @brief Implements the custom exception classes.
 *
 * This file provides the definitions for the constructors
 * and 'what()' methods for the custom exception classes.
 *
* @author Gustavo Diaz
 * @date 11/10/2025
 * @version 2.0
 */

#include "Exceptions.h"

/**
 * @brief Returns the error message for FileOpenException.
 */
/** Returns the error message for FileOpenException */
const char* FileOpenException::what() const noexcept {
    return msg.c_str();
}

/** Returns the error message for ParseException */
const char* ParseException::what() const noexcept {
    return msg.c_str();
}
