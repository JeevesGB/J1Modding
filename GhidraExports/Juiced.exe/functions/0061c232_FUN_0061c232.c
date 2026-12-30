// FUN_0061c232 at 0061c232

undefined4 FUN_0061c232(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 local_8;
  
  pcVar6 = (char *)0x0;
  local_8 = 0;
  iVar2 = FUN_0061af2a(param_2,1);
  if (((iVar2 == 0) ||
      (((piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 0x40) + *(int *)(param_1 + 0x344) +
                         *(int *)(iVar2 + 0x18)), piVar3[4] != 0 && (*(int *)(iVar2 + 0x10) == -1))
       || (piVar3[1] != 4)))) || (*piVar3 != 4)) {
    local_8 = 0x8876086c;
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar2 + 0x1c) + 8);
    pcVar4 = (char *)0x0;
    if (param_3 != (char *)0x0) {
      FUN_006161e7(param_1 + 0x10);
      pcVar6 = param_3;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + (1 - (int)(param_3 + 1));
      pcVar4 = (char *)FUN_00648284(pcVar6,1);
      if (pcVar4 == (char *)0x0) {
        FUN_005f8a29();
        return 0x8007000e;
      }
      pcVar7 = pcVar4;
      for (uVar5 = (uint)pcVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)param_3;
        param_3 = param_3 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = (uint)pcVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *param_3;
        param_3 = param_3 + 1;
        pcVar7 = pcVar7 + 1;
      }
      FUN_005f8a29();
    }
    *(char **)(iVar2 + 0x18) = pcVar4;
    *(char **)(iVar2 + 0x1c) = pcVar6;
  }
  return local_8;
}

