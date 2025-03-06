/*
** EPITECH PROJECT, 2025
** Untitled (Workspace)
** File description:
** Circuit
*/

#include "../include/Circuit.hpp"

Circuit::Circuit(int argc, char **argv) : Parsing(argc, argv)
{
    _tick = 0;
}

Circuit::~Circuit()
{
}

void Circuit::display()
{
    std::cout << "tick: " << _tick << std::endl;
    std::cout << "input(s):" << std::endl;

    for (auto &i : this->_chipset){
        if (i.second->getMaxPin() == 1 && i.second->getComponentName() != "output" && i.second->getComponentName() != "true" && i.second->getComponentName() != "false")
            std::cout << "  " << i.first << ": " << i.second->compute(1) << std::endl;
    }

    std::cout << "output(s):" << std::endl;
    for (auto &i : this->_chipset){
        if (i.second->getComponentName() == "output"){
            std::cout << "  " << i.first << ": " << i.second->getLink(1) << std::endl;
        }
    }
}

void Circuit::setValue(std::string myline)
{
    std::size_t pos = 0;
    std::string name = "";
    nts::Tristate newState;

    for (; myline[pos] != '='; pos++){
        name += myline[pos];
    }
    pos += 1;
    if (myline[pos] == 'U')
        newState = nts::Tristate::Undefined;
    else if (myline[pos] == '0')
        newState = nts::Tristate::False;
    else if (myline[pos] == '1')
        newState = nts::Tristate::True;
    else 
        throw Circuit::Error("ERROR: No correct state found");

    auto find = this->_chipset.find(name);
    if (find == this->_chipset.end())
        throw Circuit::Error("ERROR: Unknow component name '" + name + "'");
    if (find->second->getComponentName() == "input")
        this->_mapTemp[name] = newState;
    else if (find->second->getComponentName() == "clock"){
        if (newState != nts::Tristate::Undefined){
            this->_mapTemp[name] = (newState == nts::Tristate::True) ? nts::Tristate::False : nts::Tristate::True;
            return;
        }
        this->_mapTemp[name] = nts::Tristate::Undefined;
    } else
        throw Circuit::Error("ERROR: Component must be an valid input");
        
}

void Circuit::simulate()
{
    std::size_t pin = 1;

    _tick += 1;
    for (auto i : _mapTemp){
        auto find = this->_chipset.find(i.first);
        if (find != _chipset.end()) {
            find->second->setStatus(i.second);
        }
    }
    for (auto &i : _chipset){
        i.second->simulate(_tick);
    }
    _mapTemp.clear();
}

void signalHandler(int)
{
   exit(0);  
}

void Circuit::loop()
{
    while (1){
        simulate();
        display();
    }
}

void Circuit::CLI()
{
    std::cout << "> ";
    std::string my_line = "";
    std::signal(SIGINT, signalHandler);
    for (std::string my_line; std::getline(std::cin, my_line); ){
        if (my_line == "display"){
            try {
                display();
            } catch(const Circuit::Error &e) {
                std::cerr << e.what() << std::endl;
            }
        } else if (my_line == "exit"){
            return;
        } else if (my_line == "simulate"){
            simulate();
        } else if (my_line == "loop"){
            loop();
        } else {
            try {
                setValue(my_line);
            } catch(const Circuit::Error &e) {
                std::cerr << e.what() << std::endl;
            }
        }
        std::cout << "> ";
    }
}

std::ostream &operator<<(std::ostream & s, nts::Tristate v)
{
    switch(v) {
        case nts::Tristate::True:
            s << "1";
            break;
        case nts::Tristate::False:
            s << "0";
            break;
        default:
            s << "U";
            break;
    };
    return s;
}

Circuit::Error::Error(std::string errorMsg) : _errorMsg(errorMsg) 
{
}

const char *Circuit::Error::what() const noexcept {
    return _errorMsg.c_str();
}
