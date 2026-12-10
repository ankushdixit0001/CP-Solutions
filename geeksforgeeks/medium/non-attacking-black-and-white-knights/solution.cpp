class Solution {
	public:
	int numOfWays(int n, int m) {
		// total ordered pairs of knights
		int total = n * m * (n * m - 1);
		
		// attacking pairs
		int attacking = 0;
		if (n > 1 && m > 2) attacking += 4 * (n - 1)
			* (m - 2);
		if (n > 2 && m > 1) attacking += 4 * (n - 2)
			* (m - 1);
		
		// non-attacking pairs
		return total - attacking;
	}
};
