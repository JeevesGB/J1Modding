// FUN_005326f0 at 005326f0

undefined4 __thiscall FUN_005326f0(int param_1,int param_2)

{
  float fVar1;
  char *_String;
  double dVar2;
  
  _String = (char *)FUN_004fb960();
  if (_String == (char *)0x0) {
    fVar1 = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar2 = _atof(_String);
    fVar1 = (float)dVar2;
  }
  *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + 0x15c) = fVar1 * 0.017453292;
  return 1;
}

