/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#include "../include/Include.hpp"
#pragma once

class Parsing {
    public:
        Parsing(int argc, char **argv);
        ~Parsing();
        void OpenFile();
        void ChipsetParse(std::ifstream &myfile, std::string myline);
        void LinkParse(std::ifstream &myfile, std::string myline);
        class Error : public std::exception {
            public:
                Error(std::string errorMsg);
                ~Error();
                void setError(std::string errorMsg);
                virtual const char *what() const noexcept;
            private:
                std::string _errorMsg;
        };
    protected:
    private:
        int _argc;
        char **_argv;
        std::map<std::string, std::string> _chipset;
        std::map<std::string, std::string> _link;
};
