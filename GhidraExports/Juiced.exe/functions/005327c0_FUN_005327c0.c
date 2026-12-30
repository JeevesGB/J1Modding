// FUN_005327c0 at 005327c0

undefined4 __thiscall FUN_005327c0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  double dVar4;
  
  iVar1 = (int)param_2;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    param_2 = 0.0;
  }
  else {
    dVar4 = _atof(pcVar3);
    param_2 = (float)dVar4;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    fVar2 = 0.0;
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar3);
    fVar2 = (float)dVar4;
  }
  iVar1 = *(int *)(param_1 + 8);
  *(float *)(*(int *)(iVar1 + 0x58) + 0x168) = fVar2;
  *(float *)(*(int *)(iVar1 + 0x58) + 0x16c) = param_2;
  return 1;
}

