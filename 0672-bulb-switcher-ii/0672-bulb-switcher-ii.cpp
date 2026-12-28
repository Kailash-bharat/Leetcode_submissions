class Solution {
public:
    int n;

    vector<bool> op1(vector<bool> arr){
        for(int i=0;i<n;i++){
            arr[i]=arr[i]^1;
        }
        return arr;
    }

    vector<bool> op2(vector<bool> arr){
        for(int i=1;i<n;i+=2){
            arr[i]=arr[i]^1;
        }
        return arr;
    }

    vector<bool> op3(vector<bool> arr){
        for(int i=0;i<n;i+=2){
            arr[i]=arr[i]^1;
        }
        return arr;
    }

    vector<bool> op4(vector<bool> arr){
        for(int i=0;i<n;i+=3){
            arr[i]=arr[i]^1;
        }
        return arr;
    }

    int flipLights(int n, int presses) {
        this->n=n;
        vector<bool> initial(n,1);
        set<vector<bool>> st1,st2,st3,st4;

        if(presses==0) return 1;

        st1.insert(op1(initial));
        st1.insert(op2(initial));
        st1.insert(op3(initial));
        st1.insert(op4(initial));

        st2.insert(op1(op2(initial)));
        st2.insert(op1(op3(initial)));
        st2.insert(op1(op4(initial)));
        st2.insert(op2(op3(initial)));
        st2.insert(op2(op4(initial)));
        st2.insert(op3(op4(initial)));

        vector<bool> v4=op1(op2(op3(op4(initial))));

        st3.insert(op1(v4));
        st3.insert(op2(v4));
        st3.insert(op3(v4));
        st3.insert(op4(v4));

        set<vector<bool>> st;

        if(presses==1){
            st=st1;
        }
        else if(presses==2){
            st=st2;
            st.insert(initial);
        }
        else if(presses%2==1){
            for(auto v:st3){
                st.insert(v);
            }
            for(auto v:st1){
                st.insert(v);
            }
        }
        else{
            st.insert(v4);
            for(auto v:st2){
                st.insert(v);
            }
            st.insert(initial);
        }

        return st.size();
    }
};