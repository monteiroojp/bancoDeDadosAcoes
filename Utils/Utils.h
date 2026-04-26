#ifndef INF_213_UTILS
#define INF_213_UTILS

//Bibliotecas


//Classes
#include "../Cotacao/Cotacao.h"
#include "../Investimento/Investimento.h"
#include "../Provento/Provento.h"

//Classe com métodos úteis para o projeto
class Utils{
    public:
        static int stringParaInteiros(std::string valor);
        static Cotacao* lerHistoricoCotacoes(int size);
        static Provento* lerHistoricoProventos(int size);
        static Investimento* lerCarteiraInicial(int size);
};

#endif