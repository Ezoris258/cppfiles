#include <bits/stdc++.h>
using namespace std;
struct stu
{
    int id;
    double score;
    bool operator>(const stu &other) const
    {
        if (score != other.score)
            return score > other.score;
        else
            return id < other.id;
    }
};
int n, k;
int main()
{

    cin >> n >> k;
    vector<stu> student(n);
    for (int i = 0; i < n; i++)
    {
        cin >> student[i].id >> student[i].score;
    }
    sort(student.begin(), student.end(), greater<stu>());
    cout << student[k - 1].id << ' ' << student[k - 1].score;

    return 0;
}