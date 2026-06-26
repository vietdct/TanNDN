#include <iostream>
#include <string>

class PrinterRecord{
    private :
        std::string name;
        std::string description;

    public:
        PrinterRecord(std::string name): name(name){};
        PrinterRecord( std::string name , std::string description): name(name), description(description){};
        void test(){}
};