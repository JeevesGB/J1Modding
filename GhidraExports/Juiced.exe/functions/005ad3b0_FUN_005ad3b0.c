// FUN_005ad3b0 at 005ad3b0

undefined4 __thiscall FUN_005ad3b0(int param_1,int param_2)

{
  int iVar1;
  char *_String;
  double dVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  _String = (char *)FUN_004fb960();
  if (_String != (char *)0x0) {
    dVar2 = _atof(_String);
    *(float *)(iVar1 + 0x144) = (float)dVar2;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(iVar1 + 0x144) = 0;
  return 1;
}

