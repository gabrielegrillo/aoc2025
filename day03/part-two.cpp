#include <bits/stdc++.h> 
#include <fstream>

using namespace std;

map<pair<int,int>, long long> DP;

long long F(const string &line, int i, int used) {
  if (i == line.size() && used == 12) return 0; 
  if (i == line.size()) return -1e18;
  
  pair<int,int> key = {i, used};
  if (DP.count(key)) return DP[key];

  long long ans = F(line, i+1, used);

  if (used < 12) {
      long long take = (long long)(line[i]-'0') * pow(10, 11-used) + F(line, i+1, used+1);
       
      ans = max(ans, take);
    }

  DP[key] = ans;
  return ans;
}


int main (int argc, char *argv[]) {
  
  ifstream file("input.txt");
  string line; 
  
  long long result = 0;

  while(getline(file, line)) {
    DP.clear();
    result += F(line, 0, 0);
  }
  
  cout << result << endl;

  file.close();
  return 0;
}
