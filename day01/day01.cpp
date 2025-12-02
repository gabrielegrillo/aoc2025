#include <iostream>
#include <fstream>
#include <chrono>


using namespace std;

int rotate(char direction, int dial, int n) {
  if (direction == 'R') {
    return (dial + n) % 100;
  }
  else {
    return (dial - n + 100) % 100;
  }
}

int rotate_p2(char direction, int dial, int n) {
  if (direction == 'R') {
    return (dial + n) % 100; 
  } 
    return (dial - n % 100 + 100) % 100;
}




int main (int argc, char *argv[]) {
  ifstream inFile;
  string line;
  inFile.open("input.txt");

  if (!inFile) {
    cerr << "unable to open file" << endl;
    exit(1);
  }


  int dial = 50;
  int result = 0;

  while (getline(inFile, line)) {
    
    char direction = line[0];
    int steps = stoi(line.substr(1));

    //cout << direction << steps << endl;

    dial = rotate(direction, dial, steps);

    if (dial == 0) {
      result++;
    }

  }

  cout << "part one" << endl << "result: " << result << endl;

  inFile.close();
  return 0;
}
