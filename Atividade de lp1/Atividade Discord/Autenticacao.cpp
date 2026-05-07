#include<iostream>
class Autenticacao{
private:
public:
    
    virtual bool autenticar(std::string login, std::string senha)=0;
};
