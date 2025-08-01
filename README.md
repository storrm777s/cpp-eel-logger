# cpp-eel-logger
g++ -Iinclude -Wall src\*.cpp *.cpp -o main.exe

Minimalistic, simple logger for C++.
Can be used to log failures using logeel("Error message here.")  
logeel() displays the file, line, and optional message.

logeel(opt)
opt: Custom error message.  

EEL LOG:  
FILE: example.cpp  
LINE: 16  
OPT: File is either non-existant or unable to run.  

example.cpp provided.  
