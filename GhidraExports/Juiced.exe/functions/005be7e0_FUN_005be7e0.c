// FUN_005be7e0 at 005be7e0

undefined4 __thiscall FUN_005be7e0(int param_1,int param_2)

{
  char *_Str;
  long lVar1;
  
  _Str = (char *)FUN_004fb960();
  if (_Str == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    lVar1 = 0;
  }
  else {
    lVar1 = _atol(_Str);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0xb0))(lVar1);
  return 1;
}

