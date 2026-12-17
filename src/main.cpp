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

    return 0;
}

