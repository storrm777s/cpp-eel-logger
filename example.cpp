//storrm777s@gmail.com

#include <iostream>

//HEADERS
#include "cp_eel.h"

// Imagine this as an important check, which will be changed to represent a success and failure.
bool fileReady;

void runFile() {
    if (fileReady) {
        // Run the file.
	std::cout << "Running the file..." << '\n';
    }else{
        logeel("File is either non-existant or unable to run.");
    }

}

int main() {
    fileReady = true;
    runFile();
    fileReady = false;
    runFile();
    return 0;
}