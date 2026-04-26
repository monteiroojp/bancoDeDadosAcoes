#include "Investimento.h"

Investimento::Investimento(){
    acao = "";
    totalAcoes = custoTotal = ganhosProventos = 0;
}

Investimento::Investimento(std::string acao, int totalAcoes, int custoTotal, int ganhoProventos){
    this->acao = acao;
    this->totalAcoes = totalAcoes;
    this->custoTotal = custoTotal;
    this->ganhosProventos = ganhoProventos;
}

Investimento::~Investimento() {}

std::string Investimento::getAcao() const{
    return acao;
}

int Investimento::getTotalAcoes() const{
    return totalAcoes;
}

int Investimento::getCustoTotal() const{
    return custoTotal;
}

int Investimento::getGanhosProventos() const{
    return ganhosProventos;
}