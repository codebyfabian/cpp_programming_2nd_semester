#include <string>
#include <exception>
using namespace std;

class EinlieferungsException : public exception
{
    string text;
public:
    EinlieferungsException(string);  //Konstruktor
    virtual const char* what() const noexcept override;
};