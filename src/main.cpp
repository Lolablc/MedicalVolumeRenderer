#include <iostream>
#include "Volume.h"

using namespace std;

int main()
{
    

    Volume volume(128, 128, 128);

    volume.createNestedCubes(80, 30);

    volume.exportSlicePNG("nested_cubes.png", 64);

    
    
    Volume volume_sphere(128, 128, 128);

    volume_sphere.createSphere(64, 64, 64, 30);

    cout << "Sphere creee !" << endl;

    cout << "Voxel central : "
         << (int)volume_sphere.getVoxel(64, 64, 64) << endl;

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

