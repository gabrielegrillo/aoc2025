#include <iostream>
#include <fstream>

using namespace std;

int main (int argc, char *argv[]) {
  
  ifstream file("input.txt");
  string line; 
  
  int result = 0;

  while(getline(file, line)) {
    int best = 0;
    for (unsigned i = 0; i < line.size(); i++) {
      for (unsigned j = i+1; j < line.size(); j++) {
        //      example if i have line[i] = '3'
        //      ('3' - '0') -> (51-48, ASCII VALUES) -> 3 
        int s = (line[i] - '0') * 10 + (line[j] - '0');
        
        if (s > best) {
          best = s;
        }
      }
    }
    result += best;
  }
  
  cout << result << endl;

  file.close();
  return 0;
}
