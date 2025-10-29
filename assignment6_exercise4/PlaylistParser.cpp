#include <iostream>
//PlaylistParser.cpp
namespace {
    void internal_recursive_parse() { 
        std::cout << "Internal parse\n"; 
    }
}

void activate_parser() {
    std::cout << "Activate parser\n";
    internal_recursive_parse();
}


