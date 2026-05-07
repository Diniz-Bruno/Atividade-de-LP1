#include"Login.cpp"

int main(void){
    int option;
    std::cout<<"1-autenticar por senha e login;"<<'\n'<<"2-autenticar por email do google;"<<'\n'<<"3-autenticar por QRcode;"<<std::endl;

    std::cin>>option;
    switch (option){
        case 1:{
            LoginESenha login; 
            std::string user, pass;

            std::cout << "Login: ";
            std::cin >> user;
            std::cout << "Senha: ";
            std::cin >> pass;

            if(login.autenticar(user, pass)) {
                std::cout << "Acesso garantido!" << std::endl;
            } else {
                std::cout << "Credenciais inválidas!" << std::endl;
            }
            break;
            }
        case 2:{
            GoogleAuth gmail;
            std::string email;
            std::cout<<"email:";
            std::cin>>email;
            if(gmail.autenticar(email, "nada")) {
                std::cout << "Acesso garantido!" << std::endl;
            } else {
                std::cout << "Credenciais inválidas!" << std::endl;
            }
            break;
            }
        case 3:{
            QrCodeAuth qrcode;
            std::string code;
            std::cout<<"codigo:";
            std::cin>>code;
            if(qrcode.autenticar(code, "nada")) {
                std::cout << "Acesso garantido!" << std::endl;
            } else {
                std::cout << "Credenciais inválidas!" << std::endl;
            }
            break;
            }
        default:
            std::cout<<"Não existe essa forma de login"<<std::endl;
            break;
    }        
    return 0;
}