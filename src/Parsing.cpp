/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "Parsing.hpp"

Parsing::Parsing(int argc, char **argv) : _argc(argc), _argv(argv)
{
}

Parsing::~Parsing()
{
}

int Parsing::OpenFile()
{
    if (_argc == 1){
        std::cerr << "You need to provide a file\n";
        return 84;
    }
    std::ifstream myfile (_argv[1]);
    std::string myline;
    if (myfile.is_open()){
        while (std::getline(myfile, myline)){
            // if (myfile != ".chipsets:\n"){
            //     return 84;
            // }
            //std::cout << myline << std::endl;
        }
    } else {
        std::cerr << "Unknow component name 'a'.\n";
        return 84;
    }
    return 0;
}
