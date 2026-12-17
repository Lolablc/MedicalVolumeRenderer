#ifndef VOLUME_H
#define VOLUME_H

#include <vector>

class Volume
{
private :
    int width;
    int height;
    int depth;

    std::vector<unsigned char> voxels;

public :
    Volume(int w, int h, int d);

    unsigned char getVoxel(int x, int y, int z);
    void setVoxel(int x, int y, int z, unsigned char value);
    //attribue au voxel situe en x,y,z le valeur value

    int getWidth();
    int getHeight();
    int getDepth();

    void createSphere(int centerX, int centerY, int centerZ, int radius);

    void createNestedCubes(int outerSize, int innerSize);
    
    bool exportSlicePNG(const char* filename, int z);
};

#endif

