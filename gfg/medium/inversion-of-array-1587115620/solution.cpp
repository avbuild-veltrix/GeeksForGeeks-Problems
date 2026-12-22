class Solution {
  public:
    int inversions;
    void merge(vector<int> &a, vector<int> &b, vector<int> &c){
        int i = 0, j = 0, k = 0;
        while(i < a.size() && j < b.size()){
            if(a[i] > b[j]){
                c[k] = b[j];
                j++;
                k++;
                inversions += a.size() - i;
            }else{
                c[k] = a[i];
                i++;
                k++;
            }
        }
        
        while(i < a.size()){
            c[k] = a[i];
            i++;
            k++;
        }
        
        while(j < b.size()){
            c[k] = b[j];
            j++;
            k++;
        }
    }
    
    void mergeSort(vector<int> &arr){
        if(arr.size() <= 1){
            return;
        }
        
        int n = arr.size();
        int idx = 0;
        vector<int> a(n/2);
        vector<int> b(n - n/2);
        
        for(int i = 0; i < n/2; i++){
            a[i] = arr[idx];
            idx++;
        }
        
        for(int i = 0; i < n - n/2; i++){
            b[i] = arr[idx];
            idx++;
        }
        
        mergeSort(a);
        mergeSort(b);
        merge(a, b, arr);
    }
    
    int inversionCount(vector<int> &arr) {
        // code here
        inversions = 0;
        int n = arr.size(), j = 0;
        mergeSort(arr);
        return inversions;
    }
};