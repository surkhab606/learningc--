#include <iostream>

int main() {
    float a, b, c;
    std::cin >> a >> b >> c; 
    float totalLiters = a + b + c; 
    
    float i, j, k;
    std::cin >> i >> j >> k; 
    float totalParts = i + j + k;
    
    
    float leftoveri = (totalLiters / totalParts) * i;
    float leftoverj = (totalLiters / totalParts) * j;
    float leftoverk = (totalLiters / totalParts) * k;
    
    std::cout << leftoveri - a << " " << leftoverj - b << " " << leftoverk - c;
    
    
    return 0;
}
