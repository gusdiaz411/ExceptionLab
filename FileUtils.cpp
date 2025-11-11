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
    string filename = initialFilename;

    while (true) {
        try {
            // Automatically add .txt if missing
            if (filename.find(".txt") == string::npos) {
                filename += ".txt";
            }

            file.open(filename);
            if (!file.is_open()) {
                throw FileOpenException("File could not be opened: " + filename);
            }
            cout << "File opened successfully: " << filename << endl;
            break; // File opened, exit loop
        }
        catch (const FileOpenException& e) {
            cerr << "Error: " << e.what() << endl;
            cout << "Enter alternative filename: ";
            cin.ignore();
            getline(cin, filename);
            file.close(); // Close previous attempt
        }
    }
}


