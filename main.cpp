//Bibliotecas
#include <iostream>

//Classes
#include "Cotacao/Cotacao.h"
#include "Investimento/Investimento.h"
#include "Provento/Provento.h"
#include "Utils/Utils.h"

int main(){

    //Entrada de dados
    int totalCotacoes; 
    std::cin >> totalCotacoes;
    Cotacao* historicoCotacoes = Utils::lerHistoricoCotacoes(totalCotacoes);

    int totalProventos; 
    std::cin >> totalProventos;
    Provento* historicoProvento = Utils::lerHistoricoProventos(totalProventos);

    int totalInvestimentos; 
    std::cin >> totalInvestimentos;
    Investimento* carteira = Utils::lerCarteiraInicial(totalInvestimentos);



    return 0;
}