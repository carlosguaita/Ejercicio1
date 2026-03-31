
#include <stdio.h>
 
int main() {
    // Write C code here
    char ID[10];
    char nombre[30];
    int stock;
    float precio;
    int opc=0, opc1=0;
    int aux;
    do{
        printf("Seleccione una opcion:\n");
        printf("1.Registrar producto\n");
        printf("2.Vender producto\n");
        printf("3.Reabastecer producto\n");
        printf("4.Consultar informacion\n");
        printf("5.Mostrar ganancias totales\n");
        printf("6.Salir\n");
        
        
        do{
            printf(">> ");
            getchar();
            aux = scanf("%d",&opc);
            if (aux != 1 || opc < 0){
                printf("El dato ingresado es erroneo");
            }
        }while(aux != 1 || opc < 0);
    
        switch(opc){
            case 1:
                printf("Ingrese el ID del producto: ");
                scanf("%s",&ID);
                printf("Ingrese el nombre del producto: ");
                getchar();
                fgets(nombre,30,stdin);
                printf("Ingrese el stock del producto: ");
                scanf("%d",&stock);
                printf("Ingrese el precio del producto: ");
                scanf("%f",&precio);
                break;
            case 4:
                printf("Producto:\n");
                printf("ID: %s",ID);
                printf("Nombre: %s",nombre);
                printf("Stock: %d",stock);
                printf("Precio: %f",precio);
                break;
            default:
                printf("No existe la opcion\n");
    }
    
        printf("Desea seleccionar otra opcion? 1.Si/2.No: ");
        scanf("%d",&opc1);
    }while(opc1==1);
 
    return 0;
}