// FUN_004a1440 at 004a1440

undefined4 __thiscall FUN_004a1440(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *_Str;
  long lVar3;
  
  uVar1 = FUN_004fb960();
  iVar2 = FUN_005cbe06("POINT2POINT",uVar1);
  if (iVar2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = 1;
    _Str = (char *)FUN_004fb960();
    if (_Str != (char *)0x0) {
      lVar3 = _atol(_Str);
      *(long *)(*(int *)(param_1 + 8) + 0x44) = lVar3;
      return 1;
    }
    *(undefined4 *)(param_2 + 0x24) = 1;
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x44) = 0;
  }
  return 1;
}

