// FUN_005abfb0 at 005abfb0

undefined4 __thiscall FUN_005abfb0(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  double dVar5;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = (int)param_2;
  iVar1 = *(int *)(param_1 + 0x10);
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    param_2 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar4);
    param_2 = (float)dVar5;
  }
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(iVar3 + 0x24) = 1;
    local_8 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar4);
    local_8 = (float)dVar5;
  }
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)(iVar3 + 0x24) = 1;
    local_4 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar4);
    local_4 = (float)dVar5;
  }
  pcVar4 = (char *)FUN_004fb960();
  if (pcVar4 == (char *)0x0) {
    fVar2 = 0.0;
    *(undefined4 *)(iVar3 + 0x24) = 1;
  }
  else {
    dVar5 = _atof(pcVar4);
    fVar2 = (float)dVar5;
  }
  *(float *)(iVar1 + 0x68) = fVar2;
  *(float *)(iVar1 + 0x5c) = param_2;
  *(float *)(iVar1 + 0x60) = local_8;
  *(float *)(iVar1 + 100) = local_4;
  return 1;
}

