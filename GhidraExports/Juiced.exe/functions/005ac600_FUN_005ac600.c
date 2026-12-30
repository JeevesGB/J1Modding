// FUN_005ac600 at 005ac600

undefined4 __thiscall FUN_005ac600(int param_1,float param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  double dVar5;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  uVar1 = FUN_004fb960();
  uVar4 = 0;
  iVar2 = FUN_005cbe06(&DAT_006fcfd8,uVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_005cbe06(&DAT_006fcfd0,uVar1);
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    else {
      iVar2 = FUN_005cbe06("BOUNCE",uVar1);
      if (iVar2 == 0) {
        uVar4 = 2;
      }
    }
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    fStack_4 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar3);
    fStack_4 = (float)dVar5;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    fStack_8 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar3);
    fStack_8 = (float)dVar5;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    fStack_c = 0.0;
  }
  else {
    dVar5 = _atof(pcVar3);
    fStack_c = (float)dVar5;
  }
  pcVar3 = (char *)FUN_004fb960();
  if (pcVar3 == (char *)0x0) {
    *(undefined4 *)((int)param_2 + 0x24) = 1;
    param_2 = 0.0;
  }
  else {
    dVar5 = _atof(pcVar3);
    param_2 = (float)dVar5;
  }
  if (*(int *)(param_1 + 0x14) == 3) {
    FUN_005b1700(*(undefined4 *)(param_1 + 0x10),uVar4,fStack_4,fStack_8,fStack_c,param_2);
    return 1;
  }
  FUN_005aed20(uVar4,fStack_4,fStack_8,fStack_c,param_2);
  return 1;
}

