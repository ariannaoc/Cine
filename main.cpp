#include "header.h"

int main()
{
	bool Sala1[F][C];

	imprimirBienvenida();
	vaciarSala(Sala1);
	
	string nombre;
	int op;
	
	while (hayUsuario(nombre))
	{
		mostrarCartelera(nombre);
		if (obtieneEntradas(nombre, op))
		{
			int cantidad = NumeroEntradas();
			float precioEntrada = obtenerPrecioPelicula(op);
			imprimirSala(Sala1);

			for (int i = 0; i < cantidad; ++i)
			{
				cout << "Reservando entrada #" << (i + 1) << endl;
				ReservarButaca(Sala1);
				imprimirSala(Sala1);
			}

			mostrarComida();
			float montoComida = 0.0;
			if (quiereComida())
				montoComida = seleccioneYPague();

			imprimirFactura(nombre, cantidad, precioEntrada, montoComida);
		}
		else
			cout << "Gracias por venir, vuelva pronto";
	}
	system("cls");
	cout << "Cerrando el sistema..." << endl;
	return 0;
}
