 /*Yeh program election ke liye candidates ka naam aur votes input karta hai,
  phir user se total votes dalwane ke baad har candidate ko vote assign karta hai,
   aur akhir me har candidate ke votes ka result display karta hai.*/
 
 #include <iostream>
 using namespace std;

    struct Candidate {
    string name;
    int votes;
};

int main() {
    int n;
    cout << "Kitne candidates hain? ";
    cin >> n;
    Candidate candidates[n];

    for (int i = 0; i < n; i++) {
    cout << "Candidate " << i + 1 << " ka naam enter karein: ";
    cin >> candidates[i].name;
    candidates[i].votes = 0; 
    }
    int totalVotes;
    cout << "Total votes enter karein: ";
    cin >> totalVotes;
    for (int i = 0; i < totalVotes; i++) {
    int vote;
    cout << "Vote ke liye candidate ka number enter karein (1 se " << n << " tak): ";
    cin >> vote;
    if (vote > 0 && vote <= n) {
    candidates[vote - 1].votes++; 
    } else {
    cout << "Invalid candidate number!" << endl;
    }
    }
    cout << "Voting Results:\n";
    for (int i = 0; i < n; i++) {
    cout << candidates[i].name << ": " << candidates[i].votes << " votes" << endl;
    }

    return 0;
}
