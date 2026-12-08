#include <numeric>
#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> scores;
        scores.reserve(operations.size());

        for (const string& op : operations) {
            if (op == "+") {
                int n = static_cast<int>(scores.size());
                scores.push_back(scores[n - 1] + scores[n - 2]);
            } else if (op == "D") {
                scores.push_back(2 * scores.back());
            } else if (op == "C") {
                scores.pop_back();
            } else {
                scores.push_back(stoi(op));
            }
        }

        return accumulate(scores.begin(), scores.end(), 0);
    }
};