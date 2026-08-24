# Actividad 2 - Sumatoria acumulativa - Memoria estática
NUMERO_ELEMENTOS = 8
# Funciones secundarias
def sumatoria(numero_elementos):
    """Solicita los valores y calcula su sumatoria acumulativa."""
    arreglo_numeros = [0] * numero_elementos
    resultado = 0

    for i in range(numero_elementos):
        while True:
            try:
                arreglo_numeros[i] = int(
                    input(f"Ingrese el valor de la posición {i}: ")
                )
                break
            except ValueError:
                print("Error: debe ingresar un número entero.")
        resultado += arreglo_numeros[i]

    return resultado
# Función principal
def main():
    """Ejecuta el programa principal."""
    print("Actividad 2 - Sumatoria acumulativa - Memoria estática")
    resultado = sumatoria(NUMERO_ELEMENTOS)
    print("El resultado de la sumatoria es igual a:", resultado)
if __name__ == "__main__":
    main()
     