// __getenv_lk at 005d804a

/* Library Function - Single Match
    __getenv_lk
   
   Library: Visual Studio 2003 Release */

int __getenv_lk(uchar *param_1)

{
  int iVar1;
  uint _MaxCount;
  uint uVar2;
  int *piVar3;
  
  if (DAT_007a22c8 == 0) {
    return 0;
  }
  if (((DAT_007248a0 != (int *)0x0) ||
      (((DAT_007248a8 != 0 && (iVar1 = ___wtomb_environ(), iVar1 == 0)) &&
       (DAT_007248a0 != (int *)0x0)))) && (piVar3 = DAT_007248a0, param_1 != (uchar *)0x0)) {
    _MaxCount = FUN_005cd6d0(param_1);
    for (; *piVar3 != 0; piVar3 = piVar3 + 1) {
      uVar2 = FUN_005cd6d0(*piVar3);
      if (((_MaxCount < uVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}

