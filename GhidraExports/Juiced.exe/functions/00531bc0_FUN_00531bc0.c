// FUN_00531bc0 at 00531bc0

undefined4 __thiscall FUN_00531bc0(int param_1,int param_2)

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
  *(float *)(*(int *)(*(int *)(param_1 + 8) + 0x58) + 0xa4) = fVar1;
  return 1;
}

