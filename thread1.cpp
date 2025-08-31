#include <iostream>
#include <thread>
typedef unsigned long long ull; 
//using ull = unsigned long long;
using namespace std;

//ull OddSum = 0;
//ull EvenSum = 0;

void findOdd(ull start, ull end, ull &oddSum) {
  for (ull i = start; i <= end; i++) {
    if ((i & 1) == 1) {
      oddSum += i;
    }
  }
}

void findEven(int start, int end, ull& evenSum){
  for(ull i = start; i<=end; i++){
    if((i&1)==0){
      evenSum += i;
    }
  }
}

int main() {
  ull start = 0;
  ull end = 1000000000;
  ull oddSum = 0;
  ull evenSum = 0;
  // thread thread1(&findOdd,start,end,std::ref(oddSum));
  // thread thread2(&findEven,start,end,std::ref(evenSum));
  // thread1.join();
  // thread2.join();
  findOdd(start, end,oddSum);
  findEven(start, end,evenSum);
  cout << "Odd Sum : " << oddSum << endl;
  cout << "Even Sum : " << evenSum << endl;

  return 0;
}
