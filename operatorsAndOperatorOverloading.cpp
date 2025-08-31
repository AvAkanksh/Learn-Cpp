#include<bits/stdc++.h>

using namespace std;

// class Entity{

// };

struct Vector2{
    float x, y;
    Vector2(float x, float y)
        : x(x), y(y){}

    // Method 1 for operator overloading
    Vector2 Add(const Vector2 &other) const {
        return Vector2(x+other.x,y+other.y);
    }

    Vector2 operator+(const Vector2 &other)const {
        return Add(other);

    }
    Vector2 Multiply(const Vector2 &other) const {
        return Vector2(x*other.x,y*other.y);
    }

    Vector2 operator*(const Vector2 &other)const {
        return Multiply(other);
    }

};

std::ostream& operator<<(std::ostream &stream, const Vector2& other){
    stream<<other.x<<","<<other.y;
    return stream;
}

void printVector(Vector2& v){
    cout<<"("<<v.x<<","<<v.y<<")"<<endl;
}

int main(){
    Vector2 pos1(1.0f,2.0f);
    Vector2 speed(0.5f, 0.2f);
    Vector2 powerUp(1.1f, 1.1f);

    Vector2 result = pos1.Add(speed);
    Vector2 result2 = pos1 + speed*powerUp;

    printVector(result);
    printVector(result2);
    cout<<result<<"|"<<result2<<endl;
    return 0;
}