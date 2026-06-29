#include <stdio.h>
#include <string.h>

struct Direccion
{
    char callePrincipal[50];
    int numeroCasa;
    char calleSecundaria[50];
};

// Estructura Alumno
typedef struct
{
    char nombre[50];
    struct Direccion direccion;
    int edad;
} Alumno;

// Prototipos
void mostrarAlumno(Alumno *a, int n);
void guardarArchivo(Alumno *a, int n);
void leerArchivo();

int main(int argc, char const *argv[])
{
    Alumno clase[2];

    // Alumno 1
    strcpy(clase[0].nombre, "JUAN");
    strcpy(clase[0].direccion.callePrincipal, "San Carlos");
    strcpy(clase[0].direccion.calleSecundaria, "Huachi");
    clase[0].direccion.numeroCasa = 123;
    clase[0].edad = 20;

    // Alumno 2
    strcpy(clase[1].nombre, "Maria");
    strcpy(clase[1].direccion.callePrincipal, "Av Galo Plaza");
    strcpy(clase[1].direccion.calleSecundaria, "Naciones Unidas");
    clase[1].direccion.numeroCasa = 563;
    clase[1].edad = 26;

    // Mostrar alumnos
    mostrarAlumno(clase, 2);

    // Guardar en archivo
    guardarArchivo(clase, 2);

    // Leer archivo
    leerArchivo();

    return 0;
}

// Función para mostrar los alumnos
void mostrarAlumno(Alumno *a, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("Nombre: %s\n", a[i].nombre);
        printf("Edad: %d\n", a[i].edad);
        printf("Direccion: %s ", a[i].direccion.callePrincipal);
        printf("%d ", a[i].direccion.numeroCasa);
        printf("%s\n\n", a[i].direccion.calleSecundaria);
    }
}

// Función para guardar en archivo
void guardarArchivo(Alumno *a, int n)
{
    FILE *archivo = fopen("alumnos.txt", "w");

    if (archivo == NULL)
    {
        printf("No se pudo crear el archivo.\n");
        return;
    }

    for (int i = 0; i < n; i++)
    {
        fprintf(archivo, "Nombre: %s\n", a[i].nombre);
        fprintf(archivo, "Edad: %d\n", a[i].edad);
        fprintf(archivo, "Direccion: %s %d %s\n",
                a[i].direccion.callePrincipal,
                a[i].direccion.numeroCasa,
                a[i].direccion.calleSecundaria);

        fprintf(archivo, "-------------------------\n");
    }

    fclose(archivo);

    printf("Datos guardados en alumnos.txt\n");
}

// Función para leer el archivo
void leerArchivo()
{
    FILE *archivo = fopen("alumnos.txt", "r");

    if (archivo == NULL)
    {
        printf("No se puede abrir el archivo.\n");
        return;
    }

    char linea[150];

    printf("\nContenido del archivo:\n\n");

    while (fgets(linea, sizeof(linea), archivo) != NULL)
    {
        printf("%s", linea);
    }

    fclose(archivo);
}