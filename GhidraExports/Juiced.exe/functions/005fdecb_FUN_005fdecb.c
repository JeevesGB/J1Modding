// FUN_005fdecb at 005fdecb

undefined4 __thiscall FUN_005fdecb(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  
  iVar2 = FUN_005fc2cb(param_2);
  pcVar3 = param_2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pcVar3 = pcVar3 + (1 - (int)(param_2 + 1));
  pcVar4 = (char *)FUN_004eea60(pcVar3);
  if (pcVar4 != (char *)0x0) {
    pcVar7 = pcVar4;
    for (uVar6 = (uint)pcVar3 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar6 = (uint)pcVar3 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pcVar7 = *param_2;
      param_2 = param_2 + 1;
      pcVar7 = pcVar7 + 1;
    }
    iVar5 = FUN_004eea60(0x24);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_005fdb26(pcVar4,param_3,param_4,*(undefined4 *)(param_1 + iVar2 * 4));
    }
    if (iVar5 != 0) {
      *(int *)(param_1 + iVar2 * 4) = iVar5;
      return 0;
    }
  }
  return 0x8007000e;
}

