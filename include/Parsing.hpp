/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Parsing
*/

#pragma once

#include "../include/Include.hpp"
#include "IComponent.hpp"
#include <vector>
#include <map>
#include <memory>
#include <string>
#include <unordered_map>
#include <functional>
#include <memory>
#include <stdexcept>

class Parsing {
    public:
        Parsing(int argc, char **argv);
        ~Parsing();

        void OpenFile();
        std::string CleanUp(const std::string&);
        void ChipsetParse(const std::vector<std::string>&);
        void LinkParse(const std::vector<std::string>&);
        std::unique_ptr<nts::IComponent> createComponent(const std::string& component);
        bool isNumber(const std::string& str) const;

    protected:
        std::map<std::string, std::unique_ptr<nts::IComponent>> _chipset;

    private:
        int _argc;
        char **_argv;
        size_t _indice;
};