#include<bits/stdc++.h>
using namespace std;

float A , B ,C;
float cubeWidth = 10;
int width = 160; int heght = 44;
float zbuffer[160 * 44];
char buffer[160 * 44];
int ASCII = ' ';


float calculatorX(int i, int j, int k){
    return j * sin(A) * sin(B)* cos(C) - k * cos(A) * sin(B) * cos(C) + j * cos(A) * sin(C) + k * sin(A) * sin(C) + i * cos(C);
}
float calculatorY(int i, int j, int k){
    return j * cos(A) * cos(C) + k * sin(A) * cos(C) - j * sin(A) * sin(B) * sin(C) + k * cos(A) * sin(B) * sin(C) - i * cos(B) * sin(C);
}
float calculatorK(int i, int j, int k) {
    return k * cos(A) * cos(B) - j * sin(A) * cos(B) + i * sin(B);
}




int main() {
    while(1) {
        memset(buffer, ASCII, width * heght);
        memset(zbuffer, 0, width * heght * 4);
    } 
    return 0;
}