#ifndef INF_213_INVESTIMENTO
#define INF_213_INVESTIMENTO

//Bibliotecas
#include <string>

//Classe representando cada linha da entrada da carteira inicial
class Investimento{
    private:
        //Atributos
        std::string acao;
        int totalAcoes;
        int custoTotal;
        int ganhosProventos;

    public:
        //Métodos
        Investimento(); //Construtor padrão
        Investimento(std::string acao, int totalAcoes, int custoTotal, int ganhoProventos);
        ~Investimento();

        std::string getAcao() const;
        int getTotalAcoes() const;
        int getCustoTotal() const;
        int getGanhosProventos() const;
};

#endif