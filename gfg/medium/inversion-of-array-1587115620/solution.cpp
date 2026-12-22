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
        inversions_count += inversions(a,b);
        merge(a, b, arr);
    }
    
    int inversionCount(vector<int> &arr) {
        // code here