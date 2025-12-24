#include "automacao.h"
#include <iomanip>
#include <chrono>
#include <windows.h>
#include <string>
#include <fstream>
#include <iostream>
#include <sstream>

void abrirNotepade(){
    ShellExecuteA(NULL, "open", "notepad.exe", NULL, NULL, SW_SHOWNORMAL);
}

void abrirCalc(){
    ShellExecuteA(NULL, "open", "calc.exe", NULL, NULL, SW_SHOWNORMAL);
}

void abrirCMD(){
    ShellExecuteA(NULL, "open", "cmd.exe", NULL, NULL, SW_SHOWNORMAL);
}

void abrirProgramaCaminho(const std::string& caminho){
    ShellExecuteA(NULL, "open", caminho.c_str(),NULL, NULL, SW_SHOWNORMAL);
}

void abrirSiteNav(const std::string& caminho){
    ShellExecuteA(NULL, "open" ,caminho.c_str(), NULL, NULL, SW_SHOWNORMAL);
}

std::string dataHoraAtual(){
    auto agora = std::chrono::system_clock::now();
    std::time_t tempo = std::chrono::system_clock::to_time_t(agora);

    std::tm tmlocal;
    localtime_s(&tmlocal, &tempo);
    std::ostringstream oss;
    oss << std::put_time (&tmlocal, "[%d/%m/%Y %H:%M:%S]");

    return oss.str();
}

void registrarAcao(const std::string& acao){
     std::ofstream relatorio("Relatorio.txt", std::ios::app);

     if(!relatorio.is_open()){
        std::cout << "Erro ao abrir o arquivo\n";
     }
     else{
        relatorio << dataHoraAtual() << " - " << acao << std::endl;
        relatorio.close();
     }
}

void mostrarRelatorio(){
    std::ifstream arq("Relatorio.txt");
    std::string linha;

    if(!arq.is_open()){
        std::cout << "Erro ao abrir o arquivo\n";
        return;
    }
    
    while(std::getline(arq, linha)){
        std::cout << linha << std::endl;
    }
    arq.close();
}