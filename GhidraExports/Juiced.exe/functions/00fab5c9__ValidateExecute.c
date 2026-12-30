// _ValidateExecute at 00fab5c9

/* Library Function - Single Match
    int __cdecl _ValidateExecute(int (__stdcall*)(void))
   
   Library: Visual Studio 2003 Release */

int __cdecl _ValidateExecute(_func_int *param_1)

{
  int iVar1;
  
  iVar1 = (*(code *)0x4c8bffff)(param_1);
  return (uint)(iVar1 == 0);
}

