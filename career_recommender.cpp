#include <iostream>
#include <string>
using namespace std;

int main() {
    string coding, design, hardware, ai;

    cout << "===== Career Recommendation System =====\n";

    cout << "Do you enjoy coding? (yes/no): ";
    cin >> coding;

    cout << "Do you enjoy designing websites or graphics? (yes/no): ";
    cin >> design;

    cout << "Do you enjoy working with electronics/hardware? (yes/no): ";
    cin >> hardware;

    cout << "Are you interested in AI and Machine Learning? (yes/no): ";
    cin >> ai;

    cout << "\n===== Result =====\n";

    if (ai == "yes" && coding == "yes")
        cout << "Recommended Career: AI/ML Engineer\n";
    else if (coding == "yes" && design == "yes")
        cout << "Recommended Career: Full Stack Developer\n";
    else if (hardware == "yes" && coding == "yes")
        cout << "Recommended Career: Embedded Systems Engineer\n";
    else if (design == "yes")
        cout << "Recommended Career: UI/UX Designer\n";
    else
        cout << "Recommended Career: Explore different domains to find your interest.\n";

    cout << "\nThank you for using the Career Recommendation System!\n";

    return 0;
}
