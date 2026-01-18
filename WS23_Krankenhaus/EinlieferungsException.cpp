#include "EinlieferungsException.h"

EinlieferungsException::EinlieferungsException(string _text) : text(_text) {}; 

const char* EinlieferungsException::what() const noexcept override
{
    return text.c_str();
};