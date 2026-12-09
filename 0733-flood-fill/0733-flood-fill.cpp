class Solution {
public:
vector<pair<int,int>>directions={{-1,0},{0,-1},{1,0},{0,1}};
void dfs(vector<vector<int>>& image, int sr, int sc, int& color,int original,int m,int n){
    image[sr][sc]=color;
    //move its directions and nbr 
    for(auto dir:directions){
        int x=dir.first+sr;
        int y=dir.second+sc;
        if(x>=0 && y>=0 && x<m && y<n && image[x][y]==original){
            dfs(image,x,y,color,original,m,n);
        }
    }
}
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m=image.size();
        int n=image[0].size();
        int original=image[sr][sc];
        if(original == color) return image;
        dfs(image,sr,sc,color,original,m,n);
        return image;
    }
};