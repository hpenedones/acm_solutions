#include <iostream>
#include <vector>
#include <array>

using namespace std;

#define MAXLEN 101

// using a C++11 array just for fun(even though could use a native int[][])
array< array<int, MAXLEN> , MAXLEN> mat;

// returns the length of the longest common subsequence
// between two vectors
int lcs_length(vector<int> &a, vector<int> &b)
{
	for(int i=0; i<MAXLEN; i++)
		{
			mat[0][i] = 0;
			mat[i][0] = 0;
		}
	for(int i=1; i<=a.size(); i++)
		for(int j=1; j<=b.size(); j++)
			{
				// take the max between 3 alternative paths
				// 1. both sequences were extended (if chars matched, incremet)
				// 2. sequence a was extended (no increment)
				// 3. sequence b was extended (no increment)
				int matched = mat[i-1][j-1] + (a[i-1] == b[j-1] ? 1 : 0);
				mat[i][j] = max(matched, max(mat[i-1][j], mat[i][j-1])); 
			}
	return mat[a.size()][b.size()];
}


int main(void)
{
	int counter = 1;
	int N, M;

	while(cin >> N >> M && N > 0 && M > 0)
	{
		vector<int> a(N);
		for(int i=0; i<N; cin >> a[i++]);		

		vector<int> b(M);
		for(int i=0; i<M; cin >> b[i++]);
		

		int ntiles = lcs_length(a, b);		
					
		cout << "Twin Towers #" << counter++ << endl;
		cout << "Number of Tiles : " << ntiles << endl;
		cout << endl;
	}

	return 0;
}
