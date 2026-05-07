#include"Autenticacao.cpp"
#include<string>

class LoginESenha:Autenticacao{
private:
    bool acesso;
    std::string login;
    std::string senha;
public:
    LoginESenha(){
        this->acesso=false;
    }
    void setacesso(bool sn){
        this->acesso=sn;
    }
    bool getAcesso(){
        return this->acesso;
    }
    void setLogin(std::string login){
        this->login=login;
    }
    void setSenha(std::string senha){
        this->senha=senha;
    }
    bool autenticar(std::string login, std::string senha)override{
        if (login.size()>+8 && senha.size()>=4){
            setacesso(true);
            setLogin(login);
            setSenha(senha);
            return getAcesso();
        }else{
            return getAcesso();
        }
        
    }
};

class  GoogleAuth:Autenticacao{
    private:
        bool acesso;
        std::string email;
    public:
    GoogleAuth(){
        this->acesso=false;
    }
    void setacesso(bool sn){
        this->acesso=sn;
    }
    bool getAcesso(){
        return this->acesso;
    }
    void setEmail(std::string email){
        this->email=email;
    }

    bool autenticar(std::string email,std::string nada)override{
        if (email.size() >= 10 && email.compare(email.size() - 10, 10, "@gmail.com") == 0) {
            setacesso(true);
            setEmail(email);
            return getAcesso();
        }else{
            return getAcesso();
        }
    }
};
class  QrCodeAuth:Autenticacao{
    private:
        bool acesso;
        std::string codigo;
    public:
    QrCodeAuth(){
        this->acesso=false;
    }
    void setacesso(bool sn){
        this->acesso=sn;
    }
    bool getAcesso(){
        return this->acesso;
    }
    void setCodigo(std::string codigo){
        this->codigo=codigo;
    }

    bool autenticar(std::string codigo,std::string nada)override{
        if (codigo=="QR12345") {
            setacesso(true);
            setCodigo(codigo);
            return getAcesso();
        }else{
            return getAcesso();
        }
    }
};
