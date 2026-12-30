// FUN_00536490 at 00536490

undefined4 __thiscall FUN_00536490(int param_1,int param_2)

{
  char *_String;
  double dVar1;
  
  _String = (char *)FUN_004fb960();
  if (_String != (char *)0x0) {
    dVar1 = _atof(_String);
    *(float *)(param_1 + 0x60) = (float)dVar1;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return 1;
}

