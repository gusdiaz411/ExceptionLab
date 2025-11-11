/**
 * @file main.cpp
 * @brief Main client program for the ShapeFile Parser.
 *
 * This program reads shape data from a file, validates it, and calculates
 * areas. It handles all file and data exceptions.
 *
 * @author Gustavo Diaz
 * @date 11/10/2025
 * @version 2.0
 */

#include <iostream>
#include <fstream>      // For file I/O (ifstream)
#include <string>       // For std::string
#include <iomanip>      // For std::setprecision
#include <stdexcept>    // For std::invalid_argument

#include "GeometryUtils.h"
#include "Exceptions.h"
#include "FileUtils.h"

using namespace std;



int main() {
    cout << fixed << setprecision(2);
    string filename;
    ifstream file;
    int lineNumber = 0;

    // --- 1. File Opening Logic ---
    cout << "Enter filename: ";
    cin >> filename;
    // TODO: Call the new utility function to handle the entire file-opening process
    openFileForReading(file, filename);

    // --- 2. File Parsing Logic ---
    cout << "--- Processing Shapes ---" << endl;
    string shapeType;

    // TODO: Wrap the entire 'while' loop in a try...catch block for ParseException
    try {
        // Read from the file one "word" at a time
        while (file >> shapeType) {
            lineNumber++;
            // TODO: Wrap each shape calculation in a nested try...catch for std::invalid_argument
            try {
                if (shapeType == "square") {
                    double side;
                    file >> side;
                    // TODO: Wrap the call to calculateArea in a try...catch block
                    double area = calculateArea(side);
                    cout << "Line " << lineNumber << ": Square Area: " << area << endl;
                }
                else if (shapeType == "rectangle") {
                    double length, width;
                    file >> length >> width;
                    // TODO: Wrap the call to calculateArea in a try...catch block
                    double area = calculateArea(length, width);
                    cout << "Line " << lineNumber << ": Rectangle Area: " << area << endl;
                }
                else if (shapeType == "circle") {
                    double radius;
                    file >> radius;
                    // TODO: Wrap the call to calculateCircleArea in a try...catch block
                    double area = calculateCircleArea(radius);
                    cout << "Line " << lineNumber << ": Circle Area: " << area << endl;
                }
                else {
                    // TODO: Replace this 'cerr' with a throw ParseException
                    throw ParseException("Unknown shape type: " + shapeType);
                }
            }
            catch (const invalid_argument& e) {
                cerr << "Line " << lineNumber << ": Error: " << e.what() << endl;
            }
        }
    }
    catch (const ParseException& e) { // TODO: Catch ParseException here
        cerr << "Parse Error: " << e.what() << endl;
    }
    catch (const exception& e) { // TODO: General catch-all
        cerr << "Unexpected Error: " << e.what() << endl;
    }

    // --- 3. Cleanup ---
    cout << "--- Processing Complete ---" << endl;
    file.close();
    return 0;
}
