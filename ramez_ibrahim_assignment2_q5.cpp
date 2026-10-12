#include <iostream>
using namespace std;
#include <cmath> 

float distance(float x1, float y1, float x2, float y2) {
    float distancee = sqrt(((x2 - x1) * (x2 - x1)) + ((y2 - y1) * (y2 - y1)));
    return distancee;
}

float radius(float x1, float y1, float x2, float y2) {
    float radiuss = distance(x1, y1, x2, y2);
    return radiuss;
}

float circumference(float radius) {
    float circumferencee = 2 * radius * 3.1416;
    return circumferencee;
}

float area(float radius) {
    float areaa = 3.1416 * radius * radius;
    return areaa;
}

int main() {
    float x1, x2, y1, y2, distanceee, areaaa, circumfereceee, radiusss, diameter;
    cout << "What is the center x cordainte: ";
    cin >> x1;
    cout << "what is the center y coordinate: ";
    cin >> y1;
    cout << "What is the point x coordinate: ";
    cin >> x2;
    cout << "What is the point y coordinate: ";
    cin >> y2;
    distanceee = distance(x1, y1, x2, y2);
    radiusss = radius(x1, y1, x2, y2);
    diameter = 2 * radiusss;
    circumfereceee = circumference(radiusss);
    areaaa = area(radiusss);
    cout << "The diameter is: " << diameter << endl;
    cout << "The distance is: " << distanceee << endl;
    cout << "The area is: " << areaaa << endl;
    cout << "The circumference is: " << circumfereceee << endl;
    cout << "The radius is: " << radiusss << endl;
}