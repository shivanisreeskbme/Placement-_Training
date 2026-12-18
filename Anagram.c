bool isAnagram(char *s,char *t)
{
    int result[26]={0};
    int i=0;
    while(*(s+i)!='\0')
    {
        result[*(s+i)-'a']++;
        i++;
    }
    int j=0;
    while(*(t+j)!='\0')
    {
        result[*(t+j)-'a']--;
        j++;
    }
    for(int i=0;i<26;i++)
    {
        if(result[i]!=0)
        {
            return false;
        }
    }
    return true;
}