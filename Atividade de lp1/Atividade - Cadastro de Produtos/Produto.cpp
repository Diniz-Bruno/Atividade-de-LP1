#include<iostream>

class Produto{
    private:
        std::string nome;
        double preco;
    public:
        Produto(std::string nome, double preco){
            this->nome=nome;
            this->preco=preco;
        }
    std::string getnome(){
        return this->nome;
    }
    double getpreco(){
        return this->preco;
    }

    virtual void relatorio(){
        std::cout<<"Nome do produto: "<<getnome()<<'\n'<<"Preço do produto: "<<getpreco()<<std::endl;
    }

};