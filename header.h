#include <iostream>
using namespace std;
#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define BLUE "\033[34m"
#define CYAN "\033[36m"
#define YELLOW "\033[33m"
#define MAGENTA "\033[35m"
#define BOLD "\033[1m"

const int F = 6;
const int C = 7;


void imprimirBienvenida()
{
	cout << BOLD << "\n\n======================BIENVENIDO AL CINE======================" << RESET << endl;
}

void vaciarSala(bool Arr[F][C])
{
	for (int i = 0; i < F; i++)
		for (int j = 0; j < C; j++)
			Arr[i][j] = false;
}

bool hayUsuario(string &nombrecito)
{

	int respuesta;

	cout << "\n1. Iniciar compra\n2. Cerrar sistema" << endl;
	cout << "Indique la opcion: ";
	cin >> respuesta;
	if (respuesta == 1)
	{
		cout << "\nIndique su nombre: ";
		cin >> nombrecito;
		return respuesta;
	}
	return 0;
}

void mostrarCartelera(string nom)
{
	cout << "Bienvenido, " << nom << endl;
	cout << "La siguiente es la cartelera de hoy" << endl;
	system("pause");
	system("cls");
	cout << BOLD "-----------------------------------------------------------------" << endl;
	cout << "\n============================= CARTELERA ================================" << endl;
	cout << "No.\tPelicula\t\t\tSala\tHora\tPrecio\tDisponible" << endl;
	cout << "-----------------------------------------------------------------" << endl;
	cout << "1\tAvengers: Endgame\t\tSala 1\t15:00\t$12.50\tAgotado" << endl;
	cout << "2\tThe Batman\t\t\tSala 2\t18:30\t$10.75\tDisponible" << endl;
	cout << "3\tDune\t\t\t\tSala 3\t20:45\t$11.00" << endl;
	cout << "4\tSpider-Man: No Way Home\t\tSala 1\t16:15\t$9.50" << endl;
	cout << "5\tJurassic World\t\t\tSala 2\t19:00\t$8.75" << endl;
	cout << "6\tThe Matrix\t\t\tSala 3\t21:30\t$7.99" << endl;
	cout << "7\tInterstellar\t\t\tSala 1\t14:45\t$10.25" << endl;
	cout << "8\tInception\t\t\tSala 2\t17:30\t$9.99" << endl;
	cout << "9\tParasite\t\t\tSala 3\t20:00\t$8.50" << endl;
	cout << "10\tJoker\t\t\t\tSala 1\t22:15\t$11.50" << endl;
	cout << "-----------------------------------------------------------------" RESET << endl;
}

void opcionPelicula(int op, string nombre)
{
	switch (op)
	{
	case 1:
		cout << "Avengers: Endgame";
		break;
	case 2:
		cout << "The Batman";
		break;
	case 3:
		cout << "Dune";
		break;
	case 4:
		cout << "Spider-Man: No Way Home";
		break;
	case 5:
		cout << "Jurassic World";
		break;
	case 6:
		cout << "The Matrix";
		break;
	case 7:
		cout << "Interstellar";
		break;
	case 8:
		cout << "Inception";
		break;
	case 9:
		cout << "Parasite";
		break;
	case 10:
		cout << "Joker";
		break;
	default:
		cout << "Opcion invalida";
		break;
	}
	cout << ", excelente opcion, " << nombre << endl;
}

bool obtieneEntradas(string nombre, int &op)
{
	int opcion;

	cout << nombre << ", indica la pelicula que deseas ver: ";
	cin >> opcion;

	if (opcion >= 1 && opcion <= 10)
	{
		opcionPelicula(opcion, nombre);

		return true;
	}
	else
	{
		cout << "Error en la opcion" << endl;
		return false;
	}
}

float obtenerPrecioPelicula(int &op)
{
	int opcion;
	op = opcion; 
    switch (opcion)
    {
    case 1: return 12.50;
    case 2: return 10.75;
    case 3: return 11.00;
    case 4: return 9.50;
    case 5: return 8.75;
    case 6: return 7.99;
    case 7: return 10.25;
    case 8: return 9.99;
    case 9: return 8.50;
    case 10: return 11.50;
    default: return 0.0;
    }
}


void mostrarComida()
{
	cout << BOLD "-----------------------------------------------------------------" << endl;
	cout << "\n============================= MENU DE COMBOS ===========================" << endl;
	cout << "No.\tCombo\t\t\t\tContenido\t\t\t\t\tPrecio" << endl;
	cout << "-------------------------------------------------------------" << endl;
	cout << "1\tCombo Individual\t\tCotufas medianas + Refresco mediano\t\t$5.00" << endl;
	cout << "2\tCombo Pareja\t\t\tCotufas grandes + 2 Refrescos + Chocolate\t$9.50" << endl;
	cout << "3\tCombo Familiar\t\t\t2 Cotufas grandes + 4 Refrescos + tequenos\t$15.00" << endl;
	cout << "4\tCombo Dulce\t\t\tGalletas + Refresco + Chocolate\t\t\t$6.25" << endl;
	cout << "5\tCombo Infantil\t\t\tCotufas pequenas + Jugo + Juguete sorpresa\t$4.75" << endl;
	cout << "-----------------------------------------------------------------" RESET << endl;
}

bool quiereComida()
{
	bool orden;
	cout << "Desea tomar una orden? \t0. No \t 1. Si" << endl;
	cin >> orden;
	return orden;
}

float seleccioneYPague()
{

    int opcion;
    float monto = 0.0;
    bool continuar = true;

    while (continuar)
    {
        cout << "\nSeleccione el combo que desea comprar (0 para cancelar): ";
        cin >> opcion;

        switch (opcion)
        {
        case 0:
            cout << "No se ha realizado ninguna compra." << endl;
            break;
        case 1:
            cout << "Ha seleccionado Combo Individual." << endl;
            monto += 5.00;
            break;
        case 2:
            cout << "Ha seleccionado Combo Pareja." << endl;
            monto += 9.50;
            break;
        case 3:
            cout << "Ha seleccionado Combo Familiar." << endl;
            monto += 15.00;
            break;
        case 4:
            cout << "Ha seleccionado Combo Dulce." << endl;
            monto += 6.25;
            break;
        case 5:
            cout << "Ha seleccionado Combo Infantil." << endl;
            monto += 4.75;
            break;
        default:
            cout << "Opción invalida. Intente nuevamente." << endl;
            continue;
        }

        char respuesta;
        cout << "Desea algo mas? (s/n): ";
        cin >> respuesta;

        if (respuesta != 's' && respuesta != 'S')
            continuar = false;
    }
	return monto;
}



void ReservarButaca(bool sala[F][C])
{
	char fila;
	int columna;
	cout << "Ingrese la fila (A-J): ";
	cin >> fila;
	cout << "Ingrese la columna (1-10): ";
	cin >> columna;

	int i = fila - 'A';
	int j = columna - 1;

	if (i >= 0 && i < 10 && j >= 0 && j < 10)
	{
		if (!sala[i][j])
		{
			sala[i][j] = true;
			system("cls");
			cout << BOLD " Asiento " << fila << columna << " reservado con exito." RESET << endl;
		}
		else
		{
			cout << BOLD " El asiento " << fila << columna << " ya esta ocupado." RESET << endl;
		}
	}
	else
	{
		cout << BOLD YELLOW << " Posicion invalida.\n" RESET;
	}
}

void imprimirSala(bool Sala[F][C])
{
	char butaca = 254;
	int i;
	int j;
	int k;
	cout << "\t   ";
	for (k = 0; k < C; k++)
		cout << k + 1 << "  ";
	cout << endl;
	for (i = 0; i < F; i++)
	{
		char letra = 'A' + i;
		cout << "\t" << letra << "  ";
		for (j = 0; j < C; j++)
		{
			if (Sala[i][j] == false)
				cout << GREEN << butaca << RESET << "  ";
			else
				cout << RED << butaca << RESET << "  ";
		}

		cout << endl;
	}
}

int NumeroEntradas()
{
	int entradas;
	cout << "Por favor indique el numero de entradas que desea llevar: ";
	cin >> entradas;
	return entradas;
}


void imprimirFactura(string nombre, int cantidadEntradas, float precioEntrada, float montoComida)
{
    system("cls");
    cout << BOLD << "\n====================== FACTURA ======================" << RESET << endl;
    cout << "Cliente: " << nombre << endl;
    cout << "Entradas: " << cantidadEntradas << " x $" << precioEntrada << " = $" << (cantidadEntradas * precioEntrada) << endl;
    cout << "Consumo en comida: $" << montoComida << endl;
    cout << "-----------------------------------------------------" << endl;
    cout << "TOTAL A PAGAR: $" << (cantidadEntradas * precioEntrada + montoComida) << endl;
    cout << "=====================================================" << endl;
    cout << "Gracias por su compra, que disfrute la pelicula." << endl;
	system("pause");
	system("cls");
}
