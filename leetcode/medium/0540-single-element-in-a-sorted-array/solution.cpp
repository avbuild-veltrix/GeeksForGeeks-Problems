n array[0];
        }
        for(int i = 0 ; i < n; i++){
            //First Element
            if(i == 0 && array[i] != array[i+1]){
                return array[i];
            }
            // Middle element
            if(i > 0 && i < n-1 && array[i] != array[i-1] && array[i] != array[i+1]){
                return array[i];
            }
            //Last Element
            if(i == n-1 && array[i] != array[i - 1]){
                return array[i];
            }
        }
        return 1;
    }
};