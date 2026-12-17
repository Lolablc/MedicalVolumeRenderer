#include <iostream>
#include "Volume.h"

using namespace std;

int main()
{
    Volume volume(128, 128, 128);

    volume.setVoxel(64, 64, 64, 1);

    cout << "Dimensions du volume : "
         << volume.getWidth() << " x "
         << volume.getHeight() << " x "
         << volume.getDepth() << endl;

    cout << "Voxel central : "
         << (int)volume.getVoxel(64, 64, 64) << endl;

    cout << "Voxel voisin : "
         << (int)volume.getVoxel(64, 64, 65) << endl;

    return 0;
}

