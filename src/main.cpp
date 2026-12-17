#include <iostream>
#include "Volume.h"

using namespace std;

int main()
{
    Volume volume(128, 128, 128);

    volume.createSphere(64, 64, 64, 30);

    cout << "Sphere creee !" << endl;

    cout << "Voxel central : "
         << (int)volume.getVoxel(64, 64, 64) << endl;

    cout << "Voxel exterieur : "
         << (int)volume.getVoxel(10, 10, 10) << endl;

    if (volume.exportSlicePNG("sphere.png", 64))
    {
        cout << "Image exportee avec succes !" << endl;
    }
    else
    {
        cout << "Erreur lors de l'export." << endl;
    }

    return 0;
}

