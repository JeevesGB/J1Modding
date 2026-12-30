// FUN_005ace80 at 005ace80

undefined4 __thiscall FUN_005ace80(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char *pcVar4;
  int iVar5;
  undefined4 local_4;
  
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    iVar5 = 0;
  }
  else {
    iVar5 = _atol(pcVar4);
  }
  fVar1 = (float)iVar5;
  if (iVar5 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    iVar5 = 0;
  }
  else {
    iVar5 = _atol(pcVar4);
  }
  fVar2 = (float)iVar5;
  if (iVar5 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(param_2 + 0x24) = 1;
    iVar5 = 0;
  }
  else {
    iVar5 = _atol(pcVar4);
  }
  fVar3 = (float)iVar5;
  if (iVar5 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x10) + 0xc4);
  if (iVar5 != 0) {
    *(float *)(iVar5 + 0x60) = fVar3;
    *(float *)(iVar5 + 0x58) = fVar1;
    *(float *)(iVar5 + 0x5c) = fVar2;
    *(undefined4 *)(iVar5 + 100) = local_4;
    return 1;
  }
  return 1;
}

