// FUN_005be790 at 005be790

undefined4 __thiscall FUN_005be790(int param_1,int param_2)

{
  char *_Str;
  int iVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    iVar1 = 0;
  }
  else {
    iVar1 = _atol(_Str);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0xa8))(*(int *)(param_1 + 0x18) * iVar1);
  (**(code **)(**(int **)(param_1 + 0x4c) + 0xac))();
  return 1;
}

