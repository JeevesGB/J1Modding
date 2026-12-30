// FUN_00597b00 at 00597b00

undefined4 FUN_00597b00(char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int unaff_EBX;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  iVar2 = *(int *)(unaff_EBX + 0xd8) - *(int *)(unaff_EBX + 0xd4);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x14 + iVar3 != iVar3) {
    pcVar1 = *(char **)(unaff_EBX + 0xd4);
    do {
      iVar3 = *(int *)(pcVar1 + 8);
      bVar7 = true;
      pcVar6 = pcVar1;
      pcVar5 = param_1;
      do {
        pcVar5 = pcVar5 + 1;
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        iVar3 = *(int *)(unaff_EBX + 0xd4) + uVar4 * 0x14;
        (**(code **)(iVar3 + 0xc))(param_1,param_2,param_3,*(undefined4 *)(iVar3 + 0x10));
        return 1;
      }
      pcVar1 = pcVar1 + 0x14;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((*(int *)(unaff_EBX + 0xd8) - *(int *)(unaff_EBX + 0xd4)) / 0x14));
  }
  return 0;
}

