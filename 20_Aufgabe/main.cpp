
#include <string>
#include <iostream>
#include <sstream>
#include <vector>
using namespace std;

class AuthenticationResult
{
public:
    const bool _c_is_authenticated;
    const string _c_username;
    AuthenticationResult(bool c_is_authenticated = false, string c_username = "unauthenticated_user");
    ~AuthenticationResult();
    bool get_c_is_authenticated()const;
    string get_c_username()const;
};

AuthenticationResult::AuthenticationResult(bool c_is_authenticated, string c_username): _c_is_authenticated(c_is_authenticated), _c_username(c_username)
{
}

AuthenticationResult::~AuthenticationResult()
{
}
bool AuthenticationResult::get_c_is_authenticated()const{
    return _c_is_authenticated;
}
string AuthenticationResult::get_c_username()const{
    return _c_username;
}
class IAuthenticationProcedure   // Interface erstellen
{
public:
    IAuthenticationProcedure();
    virtual AuthenticationResult authenticate()=0;
    virtual ~IAuthenticationProcedure();
};

IAuthenticationProcedure::IAuthenticationProcedure()
{
}

IAuthenticationProcedure::~IAuthenticationProcedure()
{
}
class Client
{
public:
    Client();
    ~Client();
    IAuthenticationProcedure* _authentication_procedure;
    void set_authentication_procedure(IAuthenticationProcedure* authentication_procedure);
    void execute();
};

Client::Client()
{
}

Client::~Client()
{
}
void Client::set_authentication_procedure(IAuthenticationProcedure* authentication_procedure){
    _authentication_procedure = authentication_procedure;
}
void Client::execute(){
    const AuthenticationResult id = _authentication_procedure->authenticate();
    if (id.get_c_is_authenticated())
    {
        cout<<"Das Programm wird ausgeführt für "<<id.get_c_username()<<"."<<endl;
    }
    else
    {
        cout<<"Das Programm konnte nicht ausgeführt werden."<<endl;
    }

}
class MockAuthentication : public IAuthenticationProcedure  //Erbt vom Interface
{
public:
    MockAuthentication();
    ~MockAuthentication();
    AuthenticationResult authenticate()override;
};

MockAuthentication::MockAuthentication()
{
}

MockAuthentication::~MockAuthentication()
{
}
AuthenticationResult MockAuthentication::authenticate(){
    return AuthenticationResult(true, "Default");
}
class UsernamePassword: public IAuthenticationProcedure  //Erbt vom Interface
{
public:
    UsernamePassword();
    ~UsernamePassword();
    AuthenticationResult authenticate()override;
};

UsernamePassword::UsernamePassword()
{
}

UsernamePassword::~UsernamePassword()
{
}
AuthenticationResult UsernamePassword::authenticate(){
    string name, password;
    cout<<"Username: "<<endl;
    cin>> name;
    cout<<"Password: "<<endl;
    cin>>password;
    if (name == password)
    {
        return AuthenticationResult(true, name);
    }
    else
    {
        return AuthenticationResult(false, name);
    }
}
class Certificate: public IAuthenticationProcedure  //Erbt vom Interface
{
public:
    Certificate();
    ~Certificate();
    AuthenticationResult authenticate()override;
};

Certificate::Certificate()
{
}

Certificate::~Certificate()
{
}
AuthenticationResult Certificate::authenticate(){
    string zertifikataussteller;
    cout<<"Zertifikatsaussteller: "<<endl;

    cin>>zertifikataussteller;
    if (zertifikataussteller == "hs-esslingen")
    {
        cout<<"hs-esslingen"<<endl;
        return AuthenticationResult(true, "certificate.owner");
    }
    else
    {
        return AuthenticationResult(false, zertifikataussteller);
    }

}
int main(int argc, char* argv[]) {
    Client client;

    cout << "Authentifizierung über das Authentifizierungsverfahren Mock Authentication" << endl;
    IAuthenticationProcedure* mock_authentication = new MockAuthentication();
    client.set_authentication_procedure(mock_authentication);
    client.execute();

    cout << "Authentifizierung über das Authentifizierungsverfahren Username Password" << endl;
    IAuthenticationProcedure* username_password = new UsernamePassword();
    client.set_authentication_procedure(username_password);
    client.execute();

    cout << "Authentifizierung über das Authentifizierungsverfahren Zertifikat" << endl;
    IAuthenticationProcedure* certificate = new Certificate();
    client.set_authentication_procedure(certificate);
    client.execute();

    return 0;
}

