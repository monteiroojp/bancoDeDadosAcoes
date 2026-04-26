#ifndef INF_213_COTACAO
#define INF_213_COTACAO

//Bibliotecas
#include <string>

//Classe representando cada linha da entrada do histórico de cotacoes
class Cotacao{
    private:
        //Atributos
        std::string data;
        std::string acao;
        int valor;

    public:
        //Métodos
        Cotacao(); //Construtor padrão
        Cotacao(std::string data, std::string acao, int valor);
        ~Cotacao();

        std::string getData() const;
        std::string getAcao() const;
        int getValor() const;
};

#endif