class Solution
{
public:
bool canMakeSubsequence(string s,string t)
{
int n=s.size(),m=t.size();
vector<int> pre(n+1,m+1),suf(n+1,-1);
pre[0]=0;
int j=0;
for(int i=0;i<n;i++)
{
while(j<m&&t[j]!=s[i])
{
j++;
}
if(j==m)
{
break;
}
j++;
pre[i+1]=j;
}
if(pre[n]<=m)
{
return true;
}
suf[n]=m;
j=m-1;
for(int i=n-1;i>=0;i--)
{
while(j>=0&&t[j]!=s[i])
{
j--;
}
if(j<0)
{
break;
}
suf[i]=j;
j--;
}
for(int i=0;i<n;i++)
{
if(pre[i]<=m&&suf[i+1]>=0&&pre[i]<suf[i+1])
{
return true;
}
}
return false;
}
};