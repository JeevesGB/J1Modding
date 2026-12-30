// FUN_00507c70 at 00507c70

undefined4 __thiscall FUN_00507c70(int param_1,int param_2)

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
  *(float *)(*(int *)(param_1 + 0xc) + 0x150) = fVar1 * 1e+06;
  return 1;
}

