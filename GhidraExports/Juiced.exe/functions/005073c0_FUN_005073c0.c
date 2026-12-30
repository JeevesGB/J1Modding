// FUN_005073c0 at 005073c0

undefined4 __thiscall FUN_005073c0(int param_1,int param_2)

{
  char *_String;
  double dVar1;
  
  _String = (char *)FUN_004fb960();
  if (_String != (char *)0x0) {
    dVar1 = _atof(_String);
    *(float *)(*(int *)(param_1 + 0xc) + 0xe0) = (float)dVar1;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xe0) = 0;
  return 1;
}

