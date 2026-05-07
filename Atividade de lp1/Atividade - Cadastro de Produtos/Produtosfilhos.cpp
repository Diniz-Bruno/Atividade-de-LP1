#include"Produto.cpp"


class ProdutoLimpeza : public Produto{
    private:
        std::string TipoUso;
        int id;
    public:
        static int contador;
        ProdutoLimpeza(std::string nome, double preco,std::string TipoUso) :
        Produto(nome,preco) {    
            this->TipoUso=TipoUso; 
            contador++;
            this->id=contador;
        }
        std::string getTipoUso(){
            return this->TipoUso;
        }
        int getid(){
            return this->id;
        }
        void relatorio() override{
            std::cout<<"Nome do produto: "<<getnome()<<'\n'<<"ID do produto"<<getid()<<'\n'<<"Preço do produto: "<<getpreco()<<'\n'<<"Tipo de uso:"<<getTipoUso()<<std::endl;
        }
};

class ProdutoAlimenticio:Produto{
private:
    std::string validade;
    int id;
    
public:
    static int contador2;
    ProdutoAlimenticio(std::string nome, double preco,std::string validade):
    Produto(nome,preco){
        this->validade=validade;
        contador2++;
        this->id=contador2;
    }
    std::string getValidade(){
        return this->validade;
    }
    int getid(){
            return this->id;
        }
    void relatorio() override{
            std::cout<<"Nome do produto: "<<getnome()<<'\n'<<"ID do produto"<<getid()<<'\n'<<"Preço do produto: "<<getpreco()<<'\n'<<"Validade do produto:"<<getValidade()<<std::endl;
        }
};
class ProdutoEletronico :Produto{
    private:
        double voltagem;
        int diasDeGarantia;
        int id;

    public:
    static int contador3;
    ProdutoEletronico(std::string nome, double preco, double voltagem,int diasDeGarantia): Produto(nome,preco){
        this->voltagem=voltagem;
        this->diasDeGarantia=diasDeGarantia;
        contador3++;
        this->id=contador3;
    }    
    double getVoltagem(){
        return this->voltagem;
    }
    int getDiaDeGarantia(){
        return this->diasDeGarantia;
    }
    int getid(){
        return this->id;
    }
    void relatorio() override{
        std::cout<<"Nome do produto: "<<getnome()<<'\n'<<"ID do produto"<<getid()<<'\n'<<"Preço do produto: "<<getpreco()<<'\n'<<"Voltagem:"<<getVoltagem()<<'\n'<<"Garantia de:"<<getDiaDeGarantia()<< " dias"<<std::endl;
    }
};
