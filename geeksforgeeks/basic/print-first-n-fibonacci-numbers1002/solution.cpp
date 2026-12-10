class Solution {
	public:
	void fibo(int last, int curr, int count, vector<int> &ans) {
		if (ans.size() == count)
			return;
		
		int sum = last + curr;
		ans.push_back(sum);
		fibo(curr, sum, count, ans);
	}
	vector<int> fibonacciNumbers(int n) {
		// code here
		if (n <= 0)
			return {};
		if (n == 1)
			return {0};
		
		vector<int> ans = {0, 1};
		fibo(0, 1, n, ans);
		return ans;
	}
};
