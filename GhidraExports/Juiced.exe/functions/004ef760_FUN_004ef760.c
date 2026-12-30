// FUN_004ef760 at 004ef760

undefined4 __thiscall FUN_004ef760(int param_1,float param_2)

{
  float fVar1;
  int iVar2;
  char *pcVar3;
  double dVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_4;
  
  iVar2 = (int)param_2;
  if (*(int *)(param_1 + 0x74) == 0) {
    return 0;
  }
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
    *(undefined4 *)(iVar2 + 0x24) = 1;
    local_20 = 0.0;
  }
  else {
    dVar4 = _atof(pcVar3);
    local_20 = (float)dVar4;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(iVar2 + 0x24) = 1;
    local_1c = 0.0;
  }
  else {
    dVar4 = _atof(pcVar3);
    local_1c = (float)dVar4;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(iVar2 + 0x24) = 1;
    local_18 = 0.0;
  }
  else {
    dVar4 = _atof(pcVar3);
    local_18 = (float)dVar4;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)(iVar2 + 0x24) = 1;
    local_14 = 0.0;
  }
  else {
    dVar4 = _atof(pcVar3);
    local_14 = (float)dVar4;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    fVar1 = 0.0;
    *(undefined4 *)(iVar2 + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar3);
    fVar1 = (float)dVar4;
  }
  *(float *)(param_1 + 0x88) = param_2;
  *(undefined4 *)(param_1 + 0x94) = local_4;
  *(float *)(param_1 + 0x8c) = local_20;
  *(float *)(param_1 + 0x90) = local_1c;
  *(float *)(param_1 + 0xa0) = fVar1;
  *(undefined4 *)(param_1 + 0xa4) = local_4;
  *(float *)(param_1 + 0x98) = local_18;
  *(float *)(param_1 + 0x9c) = local_14;
  *(undefined4 *)(param_1 + 0x84) = 1;
  return 1;
}

