#include <iostream>
#include <chrono>
#include <thread>
#include <limits>
#include "automacao.h"

int main()
{
    std::cout << R"(
   _____          __                         __  .__                    .___            
  /  _  \  __ ___/  |_  ____   _____ _____ _/  |_|__|____________     __| _/___________ 
 /  /_\  \|  |  \   __\/  _ \ /     \\__  \\   __\  \___   /\__  \   / __ |/  _ \_  __ \
/    |    \  |  /|  | (  <_> )  Y Y  \/ __ \|  | |  |/    /  / __ \_/ /_/ (  <_> )  | \/
\____|__  /____/ |__|  \____/|__|_|  (____  /__| |__/_____ \(____  /\____ |\____/|__|   
        \/                         \/     \/              \/     \/      \/             )";
    int opcao;

    do
    {
        std::cout << "\n[1] - Abrir aplicativo do window\n";
        std::cout << "[2] - Abrir programa pelo caminho (.exe)\n";
        std::cout << "[3] - Abrir site no navegador\n";
        std::cout << "[4] - Mostrar relatorio das acoes\n";
        std::cout << "[0] - Sair\n";
        std::cout << "Escolha: ";
        std::cin >> opcao;

        switch (opcao)
        {
        case 1:
        {
            int programa;
            std::cout << "\nQual deseja abrir?: \n";
            std::cout << "[1] - Bloco de Notas\n";
            std::cout << "[2] - Calculadora\n";
            std::cout << "[3] - CMD\n";
            std::cout << "[0] - Sair\n";
            std::cin >> programa;

            if (programa == 1)
            {
                std::cout << "Abrindo o Bloco de Notas...\n";
                std::this_thread::sleep_for(std::chrono::milliseconds(1500));
                registrarAcao("Bloco de Notas aberto.");
                abrirNotepade();
            }
            else if (programa == 2)
            {
                std::cout << "Abrindo a Calculadora...\n";
                std::this_thread::sleep_for(std::chrono::milliseconds(1500));
                registrarAcao("Calculadora aberta.");
                abrirCalc();
            }
            else if (programa == 3)
            {
                std::cout << "Abrindo o CMD...\n";
                std::this_thread::sleep_for(std::chrono::milliseconds(1500));
                registrarAcao("CMD aberto");
                abrirCMD();
            }
            else if (programa == 0)
            {
                return 0;
            }
            break;
        }

        case 2:
        {
            std::string filepath;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            std::cout << "Coloque aqui o caminho do programa: ";
            std::getline(std::cin, filepath);
            std::cout << "Abrindo o arquivo...\n";
            std::this_thread::sleep_for(std::chrono::seconds(2));
            registrarAcao("Arquivo aberto " + filepath);
            abrirProgramaCaminho(filepath);
            break;
        }

        case 3:
        {
            std::string sitepath;
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            std::cout << "Coloque aqui o endereco do site: ";
            std::getline(std::cin, sitepath);
            
            std::cout << "Redirecionando...\n";
            std::this_thread::sleep_for(std::chrono::seconds(2));
            registrarAcao("Site aberto " + sitepath);
            abrirSiteNav(sitepath);
            break;
        }

        case 4:
            mostrarRelatorio();
            break;

        case 0:
            std::cout << "Encerrando...\n";
            break;
        default:
            std::cout << "Opcao invalida!\n";
            break;
        }
    } while (opcao != 0);

    return 0;
}
