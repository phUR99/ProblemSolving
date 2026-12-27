#include <iostream>
#include <vector>
#include <algorithm>

int main() {
	int srt, end;
	int N;
	std::vector<std::pair<int, int>> vec;

	std::cin >> N;
	for (int i = 0; i < N; i++)
	{
		std::cin >> srt >> end;
		vec.push_back(std::make_pair(end, srt));
	}
	std::sort(vec.begin(), vec.end());
	int res = 1;
	srt = vec[0].first;
	for (int i = 1; i < vec.size(); i++)
	{
		if (srt <= vec[i].second) {
			res++;
			srt = vec[i].first;
		}
	}
	std::cout << res;
}