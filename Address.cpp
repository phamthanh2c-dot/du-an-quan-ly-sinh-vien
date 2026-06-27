#include "Address.h"

Address::Address() : district(""), city("") {}

Address::Address(std::string dist, std::string c) : district(dist), city(c) {}

std::string Address::getAddress() const {
    return district + ", " + city;
}