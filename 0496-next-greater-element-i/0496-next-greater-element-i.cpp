class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map <int,int> map ; 
        vector <int> ans ; 
        for ( int i = 0 ; i < nums2.size() ; i++ ) { 
            if ( ans.size() == 0 ) { 
                ans.push_back(nums2[i]) ; 
            }
            else if ( ans.back() < nums2[i] ) { 
                while ( ans.size() != 0 && ans.back() < nums2[i] ) { 
                    int v = ans.back() ; 
                    map[v] = nums2[i] ; 
                    ans.pop_back() ; 
                }
                ans.push_back(nums2[i]) ; 
            }
            else if ( ans.back() > nums2[i] ) { 
                ans.push_back(nums2[i]) ; 
            }
        }
        vector <int> answer ; 
        for ( int i = 0 ; i < nums1.size() ; i++ ) { 
            if ( map.find(nums1[i]) == map.end() ) { 
                answer.push_back(-1) ; 
            }
            else if ( map.find(nums1[i]) != map.end() ) { 
                int value = map[nums1[i]] ; 
                answer.push_back(value) ; 
            }
        }
        return answer ; 
    }
};