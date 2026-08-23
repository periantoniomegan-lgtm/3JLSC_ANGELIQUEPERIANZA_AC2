##Encabezado
numero_global=8
#Funciones Secundaarias
def sumatoria(numero_local):
    arreglo_numeros = [0]*numero_global
    resultado=0
    resultado2=0
    for i in range (numero_local):
        arreglo_numeros[i]= int(input("Ingrese el valor de la posicion: "))
        resultado= resultado+arreglo_numeros[i]
        resultado2 += arreglo_numeros[i] 
    return resultado

#Funciones Principales
def main():
    print("Actividad2 _ Sumatoria acumulativa - Memoria Estatica")
    resultado_main = sumatoria(numero_global)
    print("El resultado de la sumatoria es igual a :" , resultado_main)

if __name__ == "__main__":
    main()