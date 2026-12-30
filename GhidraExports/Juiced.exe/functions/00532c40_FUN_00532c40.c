// FUN_00532c40 at 00532c40

undefined4 __thiscall FUN_00532c40(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  char *_String;
  double dVar3;
  
  _String = (char *)FUN_004fb960();
  if (_String == (char *)0x0) {
    fVar2 = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar3 = _atof(_String);
    fVar2 = (float)dVar3;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(float *)(*(int *)(iVar1 + 0x58) + 0x1b0) = fVar2;
  iVar1 = *(int *)(iVar1 + 0x58);
  if ((*(int *)(iVar1 + 0x1a0) == 0) && (*(float *)(iVar1 + 0x1a4) < fVar2)) {
    *(float *)(iVar1 + 0x1a4) = fVar2;
    return 1;
  }
  return 1;
}

