// FUN_005aca90 at 005aca90

undefined4 __thiscall FUN_005aca90(int param_1,float param_2)

{
  float fVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  undefined4 local_14;
  undefined4 local_4;
  
  iVar4 = (int)param_2;
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    param_2 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar2);
    param_2 = (float)dVar5;
  }
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    *(undefined4 *)(iVar4 + 0x24) = 1;
    local_14 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar2);
    local_14 = (float)dVar5;
  }
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    fVar1 = 0.0;
    *(undefined4 *)(iVar4 + 0x24) = 1;
  }
  else {
    dVar5 = _atof(pcVar2);
    fVar1 = (float)dVar5;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar4 + 0x11c) - *(int *)(iVar4 + 0x118) & 0xfffffffcU) != 0) {
    iVar3 = (*(int *)(iVar4 + 0x11c) - *(int *)(iVar4 + 0x118) >> 2) + -1;
    if (iVar3 < *(int *)(iVar4 + 0x11c) - *(int *)(iVar4 + 0x118) >> 2) {
      iVar4 = *(int *)(*(int *)(iVar4 + 0x118) + iVar3 * 4);
    }
    else {
      iVar4 = 0;
    }
    *(float *)(iVar4 + 0x68) = fVar1;
    *(float *)(iVar4 + 0x60) = param_2;
    *(float *)(iVar4 + 100) = local_14;
    *(undefined4 *)(iVar4 + 0x6c) = local_4;
    return 1;
  }
  return 1;
}

