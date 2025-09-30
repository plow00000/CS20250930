#include <iostream>

class Bitmap
{
    struct Bit
    {
        int X;
        int Y;
        short RGB[3];
		//int Color; // 0xRRGGBB
    };

	int Width;
	int Height;
    Bit* bits;
};

int main()
{
    

    return 0;
}