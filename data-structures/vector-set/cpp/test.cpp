#include <iostream>
#include "VectorSet.h"

using namespace std;

int main() {
    VectorSet<string> attributes;

    attributes.insert("charity");
    attributes.insert("food storage");
    attributes.insert("family history");

    attributes.remove("food storage");



    if (attributes.contains("charity")) {
        cout << "Thou art saved" << endl;
    }
    else {
        cout << "Thou art not saved" << endl;
    }

    return 0;
}