// FUN_005be9c0 at 005be9c0

undefined4 __thiscall FUN_005be9c0(int param_1,int param_2)

{
  char *_Str;
  uint uVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    uVar1 = 0;
  }
  else {
    uVar1 = _atol(_Str);
  }
  (**(code **)(**(int **)(param_1 + 8) + 8))((uVar1 & 0xffff) + 1);
  return 1;
}

