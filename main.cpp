#include <iostream>
#include "COLOR.h"

using namespace std;
int main(){
    //image size
    int image_height=256;
    int image_breadth=256;
    //rendering basically writing in ppm format for image
    cout<<"P3\n"<<256<<'\n'<<image_height<<' '<<image_breadth<<endl;
    for (int i=0;i<image_height;i++){
        for(int j=0;j<image_breadth;j++){
            //setting values between 0.0 to 1.0 where 0.0 is no color whereas 1.0 means max intensity
            auto r=double(i)/(image_height-1);
            auto g=double(j)/(image_breadth-1);
            auto b=0.0;
            color pixel_color(r,g,b);
            write_color(cout,pixel_color);     

        }
    }
}