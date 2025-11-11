//
// Created by Gustavo Diaz on 11/10/25.
//
/**
 * @file FileUtils.cpp
 * @brief Implements utility functions for handling file operations.
 *
* @author Gustavo Diaz
 * @date 11/10/2025
 * @version 2.0
 */

#include "FileUtils.h"
#include "Exceptions.h"     // Include for student's custom exceptions
#include <iostream>         // For cout, cerr, cin
#include <string>           // For string
#include <fstream>          // For ifstream

using namespace std;

/**
 * @brief Attempts to open a file, handling failures and retries.
 * * This function contains the logic that the student must
 * convert to use try...catch with FileOpenException.
 *
 * @param file The ifstream object to be opened (passed by reference).
 * @param initialFilename The first filename to try.
 */
void openFileForReading(ifstream& file, string initialFilename) {
    try {
        file.open(initialFilename);
        if (!file.is_open()) {
            throw FileOpenException("File could not be opened: " + initialFilename);
        }
        cout << "File opened successfully: " << initialFilename << endl;
    }
    catch (const FileOpenException& e) {
        cerr << "Error: " << e.what() << endl;
        string alternativeFilename;
        cout << "Enter alternative filename: ";
        cin.ignore(); // Clear leftover newline
        getline(cin, alternativeFilename); // Read full line
        file.open(alternativeFilename);
        if (!file.is_open()) {
            cerr << "Error: Failed to open alternative file. Exiting." << endl;
            exit(1);
        }
        cout << "Alternative file opened successfully: " << alternativeFilename << endl;
    }
}


