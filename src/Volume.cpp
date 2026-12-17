#include "Volume.h"

Volume::Volume(int w, int h, int d)
{
    width = w;
    height = h;
    depth = d;

    voxels.resize(width * height * depth, 0);
}

unsigned char Volume::getVoxel(int x, int y, int z)
{
    int index = x + y * width + z * width * height;

    return voxels[index];
}

void Volume::setVoxel(int x, int y, int z, unsigned char value)
{
    int index = x + y * width + z * width * height;

    voxels[index] = value;
}

int Volume::getWidth()
{
    return width;
}

int Volume::getHeight()
{
    return height;
}

int Volume::getDepth()
{
    return depth;
}

