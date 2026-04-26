#include "Utils.h"

//Bibliotecas
#include <iostream>
#include <math.h>

int Utils::stringParaInteiros(std::string valor){
    int total = 0;
    int expoente = 0;
    for(int i=valor.size()-1; i>=0; i--){
        if(isdigit(valor[i])){
            int digit = valor[i] - '0';
            total += digit * pow(10, expoente);
            expoente++;
        }
    }

    return total;
}

Cotacao* Utils::lerHistoricoCotacoes(int size){
    //Alocação do histórico
    Cotacao* historicoCotacoes = new Cotacao[size];

    //Preenchimento do histórico
    for(int i=0; i<size; i++){
        std::string data, acao, valorString;
        std::cin >> data >> acao >> valorString;

        int valor = stringParaInteiros(valorString);

        Cotacao aux(data, acao, valor);
        historicoCotacoes[i] = aux;
    }

    return historicoCotacoes;
}

Provento* Utils::lerHistoricoProventos(int size){
    //Alocação do histórico
    Provento* historicoProventos = new Provento[size];

    //Preenchimento do histórico
    for(int i=0; i<size; i++){
        std::string data, acao, valorString;
        std::cin >> data >> acao >> valorString;

        int valor = stringParaInteiros(valorString);

        Provento aux(data, acao, valor);
        historicoProventos[i] = aux;
    }

    return historicoProventos;
}

Investimento* Utils::lerCarteiraInicial(int size){
    //Alocação da carteira
    Investimento* carteiraInicial = new Investimento[size];

    //Preenchimento da carteira
    for(int i=0; i<size; i++){
        std::string acao, custoTotalString, ganhosProventosString;
        int totalAcoes;
        std::cin >> acao >> totalAcoes >> custoTotalString >> ganhosProventosString;

        int custoTotal = stringParaInteiros(custoTotalString);
        int ganhosProventos = stringParaInteiros(ganhosProventosString);

        Investimento aux(acao, totalAcoes, custoTotal, ganhosProventos);
        carteiraInicial[i] = aux;
    }

    return carteiraInicial;
}