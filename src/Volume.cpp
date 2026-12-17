#include "Volume.h"

#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"
Volume::Volume(int w, int h, int d)
{
    width = w;
    height = h;
    depth = d;

    voxels.resize(width * height * depth, 255);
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

void Volume::createSphere(int centerX, int centerY, int centerZ, int radius)
{
    for (int z = 0; z < depth; z++)
    {
        for (int y = 0; y < height; y++)
        {
            for (int x = 0; x < width; x++)
            {
                int dx = x - centerX;
                int dy = y - centerY;
                int dz = z - centerZ;

                int distance = dx * dx + dy * dy + dz * dz;

                if (distance <= radius * radius)
                {
                    setVoxel(x, y, z, 0);
                }
            }
        }
    }
}


void Volume::createNestedCubes(int outerSize, int innerSize)
{
    int outerStart = (width - outerSize) / 2;
    int innerStart = (width - innerSize) / 2;

    for (int z = 0; z < depth; z++)
    {
        for (int y = 0; y < height; y++)
        {
            for (int x = 0; x < width; x++)
            {
                // Cube exterieur
                if (x >= outerStart && x < outerStart + outerSize &&
                    y >= outerStart && y < outerStart + outerSize &&
                    z >= outerStart && z < outerStart + outerSize)
                {
                    setVoxel(x, y, z, 200);
                }

                // Cube interieur
                if (x >= innerStart && x < innerStart + innerSize &&
                    y >= innerStart && y < innerStart + innerSize &&
                    z >= innerStart && z < innerStart + innerSize)
                {
                    setVoxel(x, y, z, 80);
                }
            }
        }
    }
}

bool Volume::exportSlicePNG(const char* filename, int z)
{
    if (z < 0 || z >= depth)
    {
        return false;
    }

    std::vector<unsigned char> image(width * height, 255);

    for (int y = 0; y < height; y++)
    {
        for (int x = 0; x < width; x++)
        {
            unsigned char n = getVoxel(x, y, z);
            if (n < 255 )
            {
                image[x + y * width] = n;
            }
        }
    }

    int result = stbi_write_png(
        filename,
        width,
        height,
        1,
        image.data(),
        width
    );
    /*
        - le nom du fichier ;
        - la largeur et la hauteur ;
        - 1 car on utilise une image en niveaux de gris ;
        - les données des pixels ;
        - la taille d'une ligne en octets.
    */

    return result != 0;
}

