// FUN_005ac070 at 005ac070

undefined4 __thiscall FUN_005ac070(int param_1,int param_2)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  double dVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar1 + 0x74) = 1;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    fVar2 = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar3);
    fVar2 = (float)dVar4;
  }
  *(float *)(iVar1 + 0x6c) = fVar2;
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 != (char *)0x0) {
    dVar4 = _atof(pcVar3);
    *(float *)(iVar1 + 0x70) = (float)dVar4;
    return 1;
  }
  *(undefined4 *)(param_2 + 0x24) = 1;
  *(undefined4 *)(iVar1 + 0x70) = 0;
  return 1;
}

