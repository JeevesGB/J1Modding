// FUN_005acf60 at 005acf60

undefined4 __thiscall FUN_005acf60(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char *pcVar6;
  int iVar7;
  double dVar8;
  float local_14;
  undefined4 local_4;
  
  iVar2 = (int)param_2;
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    iVar7 = 0;
  }
  else {
    iVar7 = _atol(pcVar6);
  }
  fVar3 = (float)iVar7;
  if (iVar7 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    iVar7 = 0;
  }
  else {
    iVar7 = _atol(pcVar6);
  }
  fVar4 = (float)iVar7;
  if (iVar7 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    iVar7 = 0;
  }
  else {
    iVar7 = _atol(pcVar6);
  }
  fVar5 = (float)iVar7;
  if (iVar7 < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  iVar7 = *(int *)(param_1 + 0x10);
  iVar1 = *(int *)(iVar7 + 0xc4);
  if (iVar1 != 0) {
    *(float *)(iVar1 + 0x30) = fVar5;
    *(float *)(iVar1 + 0x28) = fVar3;
    *(float *)(iVar1 + 0x2c) = fVar4;
    *(undefined4 *)(iVar1 + 0x34) = local_4;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    param_2 = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    param_2 = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    *(undefined4 *)(iVar2 + 0x24) = 1;
    local_14 = 0.0;
  }
  else {
    dVar8 = _atof(pcVar6);
    local_14 = (float)dVar8;
  }
  pcVar6 = (char *)FUN_004fb960();
  if (pcVar6 == (char *)0x0) {
    fVar3 = 0.0;
    *(undefined4 *)(iVar2 + 0x24) = 1;
  }
  else {
    dVar8 = _atof(pcVar6);
    fVar3 = (float)dVar8;
  }
  iVar2 = *(int *)(iVar7 + 0xc4);
  if (iVar2 == 0) {
    return 1;
  }
  *(float *)(iVar2 + 0x70) = fVar3;
  *(float *)(iVar2 + 0x68) = param_2;
  *(float *)(iVar2 + 0x6c) = local_14;
  *(undefined4 *)(iVar2 + 0x74) = local_4;
  return 1;
}

