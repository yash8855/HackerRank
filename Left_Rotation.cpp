vector<int> rotateLeft(int d, vector<int> arr) {
    int n=arr.size();
    d=d%n;
    for(int j=1; j<=d; j++){
        int temp=arr[0];
        for(int i=1;i<n;i++){
        arr[i-1]=arr[i];
        }
    arr[n-1]=temp;
    }
    return arr;
}