#include <iostream>
#include <cstdlib>
#include <limits>
#include <string>

bool isFloatValid(bool failed)
{
    if (failed)
    {
        std::cout << "Por favor ingrese una temperatura valida!\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        system("pause");
        return false;
    }
    else
    {
        return true;
    }
}

int main()
{
    std::string op, opcFinal;
    int opc = 0;
    float gradosC = 0, gradosF = 0;
    bool continuar, validInput;

    do
    {
        system("cls");
        std::cout << "Version de C++ " << __cplusplus << "\n";
        std::cout << "---------------------------------------------\n";
        std::cout << "Conversion de Temperaturas.\n";
        std::cout << "---------------------------------------------\n\n";

        std::cout << "1. Grados Celsius a Fahrenheit\n";
        std::cout << "2. Grados Farenheit a Celsius\n";
        std::cout << "Presione cualquier otra tecla para salir\n\n";

        std::cout << "---------------------------------------------\n";
        std::cout << "Por favor seleccione una opcion: ";
        std::cin >> op;

        if (op != "1" && op != "2")
        {
            return 0;
        }

        opc = std::stoi(op);
        validInput = false;

        switch (opc)
        {
        case 1:
            while (validInput == false)
            {
                system("cls");
                std::cout << "Ingrese los grados en celsius: ";
                std::cin >> gradosC;
                validInput = isFloatValid(std::cin.fail());
            }
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            gradosF = (gradosC * 1.8) + 32;
            std::cout << "La temperatura en grados Fahrenheit es: " << gradosF;
            break;
        case 2:
            while (validInput == false)
            {
                system("cls");
                std::cout << "Ingrese los grados en Fahrenheit: ";
                std::cin >> gradosF;
                validInput = isFloatValid(std::cin.fail());
            }
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            gradosC = (gradosF - 32) / 1.8;
            std::cout << "La temperatura en grados Celsius es: " << gradosC;
            break;
        }

        std::cout << std::endl;
        std::cout << "---------------------------------------------\n";
        std::cout << "Desea realizar otro calculo? S/N : ";
        std::cin >> opcFinal;
        if (opcFinal == "s" || opcFinal == "S")
        {
            continuar = true;
        }
        else
        {
            continuar = false;
        }
    } while (continuar == true);

    return 0;
}