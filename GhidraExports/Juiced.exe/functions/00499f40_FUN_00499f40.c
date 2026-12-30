// FUN_00499f40 at 00499f40

undefined4 __thiscall FUN_00499f40(int param_1,int param_2)

{
  char *_String;
  double dVar1;
  
  _String = (char *)FUN_004fb960();
  if (_String != (char *)0x0) {
    dVar1 = _atof(_String);
    *(float *)(param_1 + 0xec) = (float)dVar1;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0xec) = 0;
  return 1;
}

