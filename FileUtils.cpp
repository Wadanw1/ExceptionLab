//
// Created by Christopher Vaughn on 10/29/25.
//
/**
 * @file FileUtils.cpp
 * @brief Implements utility functions for handling file operations.
 *
 * @author [Wadan Mehraban
 * @date [4/6/26]
 * @version 1.0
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
void openFileForReading(std::ifstream& file, std::string initialFilename) {
    // START PASTING HERE
    try {
        file.open(initialFilename);
        
        if (!file.is_open()) {
            throw FileOpenException(initialFilename);
        }
        cout << "File opened: " << initialFilename << endl;
    }
    catch (FileOpenException& e) {
        cout << "Error: File not found: " << initialFilename << endl;
        
        string altFile;
        cout << "Enter a different filename: ";
        cin >> altFile;
        file.open(altFile);
        
        if (!file.is_open()) {
            cout << "Backup failed. Quitting." << endl;
            exit(1); 
        }
    }

}

    // STUDENT TODO: Replace the following 'if' block with a
    // try...catch block that throws and catches a FileOpenException.



