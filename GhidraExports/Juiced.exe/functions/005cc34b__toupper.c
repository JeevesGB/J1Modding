// _toupper at 005cc34b

/* Library Function - Single Match
    _toupper
   
   Library: Visual Studio 2003 Release */

int __cdecl _toupper(int _C)

{
  _ptiddata p_Var1;
  pthreadlocinfo ptVar2;
  int iVar3;
  
  p_Var1 = __getptd();
  ptVar2 = (pthreadlocinfo)p_Var1->_tfpecode;
  if (ptVar2 != (pthreadlocinfo)PTR_DAT_007033cc) {
    ptVar2 = ___updatetlocinfo();
  }
  iVar3 = ___toupper_mt(ptVar2,_C);
  return iVar3;
}

