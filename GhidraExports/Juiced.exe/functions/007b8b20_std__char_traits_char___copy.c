// std::char_traits<char>::copy at 007b8b20

/* Library Function - Single Match
    public: static char * __cdecl std::char_traits<char>::copy(char *,char const *,unsigned int)
   
   Library: Visual Studio 2003 Debug */

char * __cdecl std::char_traits<char>::copy(char *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  
  pcVar1 = _memcpy(param_1,param_2,param_3);
  return pcVar1;
}

