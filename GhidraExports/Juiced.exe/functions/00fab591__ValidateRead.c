// _ValidateRead at 00fab591

/* Library Function - Single Match
    int __cdecl _ValidateRead(void const *,unsigned int)
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateRead(void *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = (*(code *)0x3436e801)(param_1,param_2);
  return (uint)(iVar1 == 0);
}

