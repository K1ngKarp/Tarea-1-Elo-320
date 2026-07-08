#ifndef FHOGAR_H
#define FHOGAR_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//inforamacion de una persona
typedef struct Habitante
{
    char nombre[50];
    int edad;
    char genero;
    char educacion;
    int ingresos;

    struct Habitante *sgte;
    struct Habitante *ants;

} Habitante;

//informacion del hogar /nodo
typedef struct Hogar
{
    float ID;
    char direccion[200];
    int integrantes;
    int tipo_vivienda;
    int servicios;

    Habitante *habitantes;
    struct Hogar *sgte;
    struct Hogar *antr;

} Hogar;

//nodo de la lista de zona local
typedef struct localidad{
    
    char localidad[100];
    Hogar *hogar;

    struct localidad *sgte;
    struct localidad *ants;

} localidad;

//nodo de lista de cada region
typedef struct Region {
    char region[30];
    
    localidad *zona_local;

    struct Region *sgte;
    struct Region *ants;
} Regiones;


// FUNCIONES REGIONES
void Primera_Region(Regiones **cabeza, char *nombre);
void Agregar_Region(Regiones *cabeza, char *nombre);
int Region_Repetida(Regiones *cabeza, char *nombre);

//FUNCIONES LOCALIDADES 
void primer_localidad(localidad **cabeza, char *nombre);
void Agregar_Localidad(localidad *cabeza, char *nombre);
int Localidades_Repetidas(localidad *cabeza, char *nombre);

//FUNCIONES HOGAR 
void PrimerNodoHogar(Hogar **cabeza,   char *dir, int ID, int tipo, int servicios);
void AgregarHogar(Hogar *cabeza,   char *dir, int ID, int tipo, int servicios);
void BuscarHogar(Regiones *cabeza, Hogar **res,   char *reg,   char *loc, int ID);

//FUNCIONES HABITANTES
void PrimerHabitante(Habitante **cabeza,   char *nombre, int edad, char gen, char edu, int ingresos);
void AgregarPersonas(Habitante *cabeza,   char *nombre, int edad, char gen, char edu, int ingresos);

// CARGA DESDE ARCHIVOS
void Lista_regiones(  char *archivo, Regiones **cabeza);
void Lista_Localidades(  char *archivo, localidad **cabeza);
void Lista_H_P(Regiones *cabeza,char *encuesta,char *localidades);

#endif