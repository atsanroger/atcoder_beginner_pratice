// 考題29：Monotonic Stack — 每日溫度

// 限時20分鐘，允許Google，禁止AI。

// 題目

// 給一個陣列，代表每天的溫度。對每一天，
// 找出「要等幾天」才會出現比當天更高的溫度。如果不存在，該天回傳0。

// temperatures = [73, 74, 75, 71, 69, 72, 76, 73]
// 輸出：       [ 1,  1,  4,  2,  1,  1,  0,  0]

// 解釋：第0天(73度)，等1天後(74度)變熱了 → 1
//      第2天(75度)，要等4天後(76度)才變熱 → 4
//      第6天(76度)，之後沒有更熱的了 → 0

vector<int> daily_temperature(vector<int>& temp){


}

int main(){

    int n;

    cout << "Tell me how many day?:" << endl;
    cin >> n;

    vector<int> temp;
    cout << "Room in the temp everyday:" << endl;
    for(int i =0; i < n; i++){
        cin >> temp[i];
    }   
    
    vector<int> result = daily_temperature(temp);
    
    for(int i =0; i < n; i++){
        cout << result[i];
    }

    return 0;
}