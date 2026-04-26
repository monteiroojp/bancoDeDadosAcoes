#ifndef INF_213_PROVENTO
#define INF_213_PROVENTO

//Bibliotecas
#include <string>

//Classe representando cada linha da entrada do histórico de proventos
class Provento{
    private:
        //Atributos
        std::string data;
        std::string acao;
        int valor;

    public:
        //Métodos
        Provento(); //Construtor padrão
        Provento(std::string data, std::string acao, int valor);
        ~Provento();

        std::string getData() const;
        std::string getAcao() const;
        int getValor() const;
};

#endif