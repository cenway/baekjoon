#include <iostream>

using namespace std;

int main() {
	// 코드 작성
	ios::sync_with_stdio(0);
	cin.tie(0);

	int n = 0;
	cin >> n;

	int arr[16][2] = {};

	for(int i = 1; i <= n; i++)
	{
		cin >> arr[i][0];
		cin >> arr[i][1];
	}

	int ans[16][2] = {};


	for(int i = 1; i <= n; i++)
	{


		int next_idx = arr[i][0] + i - 1;
		if(next_idx <= n)
		{
			if(ans[next_idx][1] < ans[i-1][0] + arr[i][1])
				ans[next_idx][1] = ans[i-1][0] + arr[i][1];
		}
	
		ans[i][0] = (ans[i-1][0] > ans[i][1])? ans[i-1][0] : ans[i][1];

		
	}
	cout << ans[n][0];

	return 0;
}




/*
dp라는 근거에서 시작해서
k-1 까지의 벌 수 있는 최대값과
?일 전부터 일해서 k일 마쳤을 때의 최대값 사이 비교

그리고 k일부터 일했을 때 ?일 뒤에 최대값([k-1] + r)도 기입

*/