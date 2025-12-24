#ifndef AUTOMACAO_H
#define AUTOMACAO_H
#include <string>

void abrirNotepade();

void abrirCalc();

void abrirCMD();

void abrirProgramaCaminho(const std::string& caminho);

void abrirSiteNav(const std::string& caminho);

std::string dataHoraAtual();

void registrarAcao(const std::string& acao);

void mostrarRelatorio();
#endif