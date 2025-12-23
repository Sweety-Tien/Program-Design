#include <stdio.h>
#include <math.h>
#define MAX_SIZE 256

unsigned int W, H;
unsigned int image[MAX_SIZE][MAX_SIZE] = {0};

char layers[4] = {'C', 'M', 'Y', 'K'};

void print_C(unsigned int mask[][MAX_SIZE]);
void print_M(unsigned int mask[][MAX_SIZE]);
void print_Y(unsigned int mask[][MAX_SIZE]);
void print_K(unsigned int mask[][MAX_SIZE]);
void CMYK_to_RGB();

int main()
{
    // Get the dimension of the image.
    scanf("%u %u", &W, &H);

    // Declare the mask for single ink color.
    unsigned int mask[MAX_SIZE][MAX_SIZE] = {0};

    // For each layer, do the following:
    for (int layer = 0; layer < 4; ++layer)
    {
        // Get color mask.
        for (int i = 0; i < H; ++i)
        {
            for (int j = 0; j < W; ++j)
            {
                scanf("%u", &mask[i][j]);
            }
        }

        // Print a layer of that color to the paper.
        switch (layers[layer])
        {
            case 'C': print_C(mask); break;
            case 'M': print_M(mask); break;
            case 'Y': print_Y(mask); break;
            case 'K': print_K(mask); break;
        }
    }

    // Convert CMYK color to RGB color.
    CMYK_to_RGB();

    // Show the final result.
    for (int i = 0; i < H; ++i)
    {
        for (int j = 0; j < W; ++j)
        {
            printf("#%06x ", image[i][j]);
        }
        printf("\n");
    }

    return 0;
}

void print_C(unsigned int mask[][MAX_SIZE]){

    for( int i=0 ; i<H ; i++ ){
        for( int j=0 ; j<W ; j++ ){

            image[i][j] = mask[i][j]*1000000;

        }
    }
}

void print_M(unsigned int mask[][MAX_SIZE]){

    for( int i=0 ; i<H ; i++ ){
        for( int j=0 ; j<W ; j++ ){

            image[i][j] =  image[i][j] + mask[i][j]*1000;

        }
    }
}

void print_Y(unsigned int mask[][MAX_SIZE]){

    for( int i=0 ; i<H ; i++ ){
        for( int j=0 ; j<W ; j++ ){

            image[i][j] =  image[i][j] + (mask[i][j])*1;

        }

    }
}

void print_K(unsigned int mask[][MAX_SIZE]){

    int R, G, B;
    double r, g, b;
    int y, m, c, k;

    for( int i=0 ; i<H ; i++ ){
        for( int j=0 ; j<W ; j++ ){


            c = image[i][j]/1000000;
            m = image[i][j]/1000%1000;
            y = image[i][j] %1000%1000;
            k = 100 - mask[i][j];

            r = (double) 255*(100-c)/100*k/100;
            g = (double) 255*(100-m)/100*k/100;
            b = (double) 255*(100-y)/100*k/100;

            R = lround(r);
            G = lround(g);
            B = lround(b);

            //printf("%d %d %d %d\n", y, m, c ,k);
            //printf("%d %d %d\n", R, G, B);

            image[i][j] = (B%16)*1 + (B/16)*16 + (G%16)*16*16 + (G/16)*16*16*16 + (R%16)*16*16*16*16 + (R/16)*16*16*16*16*16;


            //image[i][j] =  image[i][j] + (100 - mask[i][j]);
        }
    }

}

void CMYK_to_RGB(){
    /*
    int R, G, B;
    double r, g, b;
    int y, m, c, k;

    for( int i=0 ; i<W ; i++ ){
        for( int j=0 ; j<H ; j++ ){


            y = image[i][j]/1000000;
            m = image[i][j]/10000%100;
            c = image[i][j]/100%100%100;
            k = image[i][j]%100;

            r = (double) 255*y/100*k/100;
            g = (double) 255*m/100*k/100;
            b = (double) 255*c/100*k/100;

            R = lround(r);
            G = lround(g);
            B = lround(b);

            printf("%d %d %d %d\n", y, m, c ,k);
            printf("%d %d %d\n", R, G, B);

            image[i][j] = (B%16)*1 + (B/16)*16 + (G%16)*16*16 + (G/16)*16*16*16 + (R%16)*16*16*16*16 + (R/16)*16*16*16*16*16;
        }
    }*/

}
