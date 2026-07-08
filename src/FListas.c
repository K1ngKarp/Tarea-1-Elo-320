#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//funcion incompleta
/*
void AgregarHogarUser(Regiones *cabeza, char *archEnc){
    //datos hogar
    char ciudad[200];
    char reg[200];
    char direc[200];
    int ID;
    int tipovivi;
    int servicios;
    int cantidadPersonas;

    //datos habitantes
    char nombre[200];
    int edad;
    char generocpy[200];
    char genero[200];
    char estudioscpy[200];
    char estudios[200];
    int ingresos;

    FILE *arch;
    char buff[250];
    char *indice;
    arch=fopen(archEnc,"r");
    localidad *tempL;

    while(fgets(buff,250,arch)){
        
        indice=strtok(buff,",");
        
        if(indice[0]=='H'){

        ID=atoi(strtok(NULL,","));

        }
    }
    ID++;

    fclose(arch);

    printf("Ingrese los siguientes datos para registrar su Hogar.\n");
    
    printf("Region: ");
    scanf("%s \n",reg);
    
    printf("Localidad/ciudad: ");
    scanf("%s \n",ciudad);
    
    printf("direccion: ");
    scanf("%s \n",direc);
    
    printf("ingrese el numero correspondiente a su tipo de vivienda Casa(1), Departamento(2), Pieza(3), Otro(4): ");
    scanf("%d \n",tipovivi);
    
    printf("Servicios basicos (Luz(1),Agua(2),Internet(4)): ");
    scanf("%d \n",servicios);

    printf("Cantidad de Habitantes: ");
    scanf("%d\n",cantidadPersonas);

    int RepeR=Region_Repetida(cabeza,reg);
    
    if(RepeR==0){
        Agregar_Region(cabeza,reg);
    }

    int RepeL=Localidades_Repetidas(cabeza,ciudad);
    
    if(RepeL==0){
        if(RepeR==0){
            
            Regiones *temp=cabeza;
            while(strcmp(temp->region,reg)!=0){
                temp=temp->sgte;
            }
            tempL=temp->zona_local;
            primer_localidad(&tempL,ciudad);

        }else {
            Regiones *temp=cabeza;
            while(strcmp(temp->region,reg)!=0){
                temp=temp->sgte;
            }
            tempL=temp->zona_local;
            Agregar_Localidad(tempL,ciudad);
        }
    } else{
        Regiones *temp=cabeza;
            while(strcmp(temp->region,reg)!=0){
                temp=temp->sgte;
            }
            tempL=temp->zona_local;
            Agregar_Localidad(tempL,ciudad);
    }


}
    */