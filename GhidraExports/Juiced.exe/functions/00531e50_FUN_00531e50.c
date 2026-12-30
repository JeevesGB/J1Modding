// FUN_00531e50 at 00531e50

undefined4 __thiscall FUN_00531e50(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  char *pcVar3;
  double dVar4;
  undefined4 local_14;
  undefined4 local_4;
  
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
    *(undefined4 *)(iVar1 + 0x24) = 1;
    local_14 = 0.0;
  }
  else {
    dVar4 = _atof(pcVar3);
    local_14 = (float)dVar4;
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
  iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x58);
  *(float *)(iVar1 + 0x58) = fVar2;
  *(float *)(iVar1 + 0x50) = param_2;
  *(float *)(iVar1 + 0x54) = local_14;
  *(undefined4 *)(iVar1 + 0x5c) = local_4;
  return 1;
}

