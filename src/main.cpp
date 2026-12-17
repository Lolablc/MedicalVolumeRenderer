#include <iostream>
#include "Volume.h"

using namespace std;

int main()
{
    

    Volume volume(128, 128, 128); 
    //cree un cube de taille 128^3 rempli de 256 (blanc)

    volume.createNestedCubes(80, 30);
    //modifie le cube cree pour avoir deux cube centres 
    //de taille 30^3 imbrique dans un plus grand de taille 80^3
    //c'est le produit qui nous interesse on se retrouve avec un vecteur de unsigned int exploitable representant le cube
    

    volume.exportSlicePNG("nested_cubes.png", 64);
    //genere un image en niveau de gris de la coupe vertical a la profondeur 64
    // toutes les images sont trouvables dans le fichier build qui est cree lors de l'execution

    
    
    Volume volume_sphere(128, 128, 128);

    volume_sphere.createSphere(64, 64, 64, 30);
    // cree une sphere dans notre volume de centre (64,64,64) de couleur 30

    cout << "Sphere creee !" << endl;

    cout << "Voxel central : "
         << (int)volume_sphere.getVoxel(64, 64, 64) << endl;
    // int permet de convertir les unsigned des voxels pour meilleur affichage
    // les voxels sont codes en unsigned car prend 8 fois moins de place qu'en int

    cout << "Voxel exterieur : "
         << (int)volume_sphere.getVoxel(10, 10, 10) << endl;

    if (volume_sphere.exportSlicePNG("sphere.png", 64))
    {
        cout << "Image exportee avec succes !" << endl;
    }
    else
    {
        cout << "Erreur lors de l'export." << endl;
    }

    return 0;
}

