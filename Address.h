#ifndef ADDRESS_H
#define ADDRESS_H
#include <string>

class Address {
private:
    std::string district;
    std::string city;

public:
    Address();
    Address(std::string dist, std::string c);

    std::string getAddress() const;
};
#endif