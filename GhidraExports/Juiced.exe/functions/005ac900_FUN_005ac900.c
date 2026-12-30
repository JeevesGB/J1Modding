// FUN_005ac900 at 005ac900

undefined4 __thiscall FUN_005ac900(int param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uVar3;
  double dVar4;
  float local_10;
  float local_c;
  float local_8;
  
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    local_10 = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar2);
    local_10 = (float)dVar4;
  }
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    local_c = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar2);
    local_c = (float)dVar4;
  }
  pcVar2 = (char *)FUN_004fb960();
  if (pcVar2 == (char *)0x0) {
    local_8 = 0.0;
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    dVar4 = _atof(pcVar2);
    local_8 = (float)dVar4;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = FUN_004fb960();
  FUN_005b3a00(uVar1,0,uVar3,&local_10,*(undefined4 *)(param_1 + 0x20),0);
  return 1;
}

