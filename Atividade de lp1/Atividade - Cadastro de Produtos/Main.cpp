#include"Produtosfilhos.cpp"
#include<vector>

ProdutoLimpeza* buscaLimpeza(std::vector<ProdutoLimpeza>& Lista, int idbuscado){
    for(ProdutoLimpeza& i:Lista){
        if (idbuscado==i.getid()){
            return &i;
        }
    }
    return nullptr;
}

ProdutoAlimenticio* buscaAlimenticio(std::vector<ProdutoAlimenticio>& Lista, int idbuscado){
    for(ProdutoAlimenticio& i:Lista){
        if (idbuscado==i.getid()){
            return &i;
        }
    }
    return nullptr;
}

ProdutoEletronico* buscaEletronica(std::vector<ProdutoEletronico>& Lista, int idbuscado){
    for(ProdutoEletronico& i:Lista){
        if (idbuscado==i.getid()){
            return &i;
        }
    }
    return nullptr;
}
int ProdutoLimpeza::contador=0;
int ProdutoAlimenticio::contador2=0;
int ProdutoEletronico::contador3=0;
int main(void){
    bool continueLoop=true;
    std::vector<ProdutoLimpeza> listaDeProdutosDeLimpeza;
    std::vector<ProdutoEletronico> listaDeProdutosDeEletronico;
    std::vector<ProdutoAlimenticio> listaDeProdutosDeAlimenticio;
    
    while(continueLoop){
        continueLoop=false;
        int option;
        double preco;
        std::string nome;
        std::string TipoUso;
        std::string validade;
        double voltagem;
        int diasDeGarantia;
        int id;
        std::cout<<"1-Analizar estoque de produtos de limpeza"<<'\n'<<"2-Analizar estoque de produtos alimenticios"<<'\n'<<"3-Analizar estoque de produtos eletronicos"<<'\n'<<"4-Sair do sistema"<<std::endl;
        std::cin>>option;

        switch (option){
        case 1:
            continueLoop=true;
            std::cout<<"1-anexar produto"<<'\n'<<"2-Buscar produto por id";
            std::cin>>option;
            switch (option){
            case 1:
                std::cout<<"Qual é o nome do produto?"<<std::endl;
                std::getline(std::cin >> std::ws, nome);
                std::cout<<"Quanto custa esse produto?"<<std::endl;
                std::cin>>preco;
                std::cout<<"Pra qual funcionalidade servira o produto"<<std::endl;
                std::getline(std::cin >> std::ws, TipoUso);
                listaDeProdutosDeLimpeza.push_back(ProdutoLimpeza(nome,preco,TipoUso));
                break;
            case 2:
                std::cout << "Qual id de produto será buscado?" << std::endl;
                std::cin >> id;
                if(id >= 1 && id <= ProdutoLimpeza::contador){
                    ProdutoLimpeza* p = buscaLimpeza(listaDeProdutosDeLimpeza, id);
                    if(p != nullptr) {
                        p->relatorio(); 
                    } else {
                        std::cout << "id não encontrado no estoque" << std::endl;
                    }
                } else {
                    std::cout << "ID fora do intervalo válido" << std::endl;
                }
                break;
            default:
                std::cout << "Opção inválida! Tente novamente." << std::endl;
                break;
            }
            break;
        case 2:
            continueLoop=true;
            std::cout<<"1-anexar produto"<<'\n'<<"2-Buscar produto por id";
            std::cin>>option;
            switch (option){
            case 1:
                std::cout<<"Qual é o nome do produto?"<<std::endl;
                std::getline(std::cin >> std::ws, nome);
                std::cout<<"Quanto custa esse produto?"<<std::endl;
                std::cin>>preco;
                std::cout<<"Qual é a validade do produto?"<<std::endl;
                std::getline(std::cin >> std::ws, validade);
                listaDeProdutosDeAlimenticio.push_back(ProdutoAlimenticio(nome,preco,validade));
                break;
            case 2:
                std::cout<<"Qual id de produto será buscado?"<<std::endl;
                std::cin>>id;
                if(id>=1 && id<=ProdutoAlimenticio::contador2){
                    ProdutoAlimenticio* p = buscaAlimenticio(listaDeProdutosDeAlimenticio, id);
                    if(p != nullptr) {
                        p->relatorio(); 
                    } else {
                        std::cout << "id não encontrado no estoque" << std::endl;
                    }
                } else {
                    std::cout << "ID fora do intervalo válido" << std::endl;
                }
                break;
            default:
                std::cout << "Opção inválida! Tente novamente." << std::endl;
                break;
            }
            break;
        case 3:
            continueLoop=true;
            std::cout<<"1-anexar produto"<<'\n'<<"2-Buscar produto por id";
            std::cin>>option;
            switch (option){
            case 1:
                std::cout<<"Qual é o nome do produto?"<<std::endl;
                std::getline(std::cin >> std::ws, nome);
                std::cout<<"Quanto custa esse produto?"<<std::endl;
                std::cin>>preco;
                std::cout<<"Quantos volts tem o produto?"<<std::endl;
                std::cin>>voltagem;
                std::cout<<"Quantos dias de garantia tem o produto?"<<std::endl;
                std::cin>>diasDeGarantia;
                listaDeProdutosDeEletronico.push_back(ProdutoEletronico(nome,preco,voltagem,diasDeGarantia));
                break;
            case 2:
                std::cout<<"Qual id de produto será buscado?"<<std::endl;
                std::cin>>id;
                if(id>=1 && id<=ProdutoEletronico::contador3){
                    ProdutoEletronico* p = buscaEletronica(listaDeProdutosDeEletronico, id);
                    if(p != nullptr) {
                        p->relatorio(); 
                    } else {
                        std::cout << "id não encontrado no estoque" << std::endl;
                    }
                } else {
                    std::cout << "ID fora do intervalo válido" << std::endl;
                }
                break;
            default:
                std::cout << "Opção inválida! Tente novamente." << std::endl;
            }
            break;
        case 4:
            std::cout<<"Saíndo do sistema"<<std::endl;
            break;    
        default:
            std::cout << "Opção inválida! Tente novamente." << std::endl;
            continueLoop=true;
            break;
        }
    }
    return 0;
}