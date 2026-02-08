// login.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
#include <string>

int main()
{
    std::cout << "inicio de seccion!\n";

    // Credenciales de ejemplo (puedes cambiarlas o validar contra una fuente real)
    const std::string validUser = "etol";
    const std::string validPass = "1234";

    int intentos = 3;
    bool autenticado = false;

    do
    {
        std::string user, pass;

        std::cout << "hola dame tu nombre pa ve si eres tu: ";
        std::cin >> user;

        std::cout << "de velda ere tu?: ";
        std::cin >> pass;

        if (user == validUser && pass == validPass)
        {
            autenticado = true;
            std::cout << "ah si ere tu vro puede pasa.\n";
            break;
        }
        else
        {
            --intentos;
            std::cout << "no eres tu compai muevalo de ahi. na ma te quedan esto de bida vro: " << intentos << "\n";
        }

    } while (intentos > 0);

    if (!autenticado)
    {
        std::cout << "muevelo de ahi comapai pa no ponertela.\n";
    }

    return 0;
}