#ifndef COLOR_H
#define COLOR_H

#include "vec3.h"
#include <iostream>
using color=vec3;

void write_color(std::ostream& out, const color& pixel_color){
    //auto keyword is used to store the value of the varable automatiacllly 
    auto r=pixel_color.x();
    auto g=pixel_color.y();
    auto b=pixel_color.z();

    //translating the rgb values for computer ppm file
    int rbyte=int(255.99 * r);
    int bbyte=int(255.99*b);
    int gbyte=int(255.99*g); 

    //printing
    out<<rbyte<<" "<<gbyte<<" "<<bbyte<<"\n";

}
#endif