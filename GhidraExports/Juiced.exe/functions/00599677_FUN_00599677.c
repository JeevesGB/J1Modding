// FUN_00599677 at 00599677

void __thiscall FUN_00599677(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int unaff_EBX;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  param_1 = param_1 - *(int *)(unaff_EBX + 0xd4);
  iVar3 = param_1 >> 0x1f;
  uVar4 = 0;
  if (param_1 / 0x14 + iVar3 == iVar3) {
    return;
  }
  pcVar2 = *(char **)(unaff_EBX + 0xd4);
  do {
    if (param_4 == *(int *)(pcVar2 + 8)) {
      bVar7 = true;
      iVar3 = param_4;
      pcVar5 = param_3;
      pcVar6 = pcVar2;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        iVar3 = *(int *)(unaff_EBX + 0xd8);
        puVar1 = (undefined4 *)(*(int *)(unaff_EBX + 0xd4) + uVar4 * 0x14);
        *puVar1 = *(undefined4 *)(iVar3 + -0x14);
        puVar1[1] = *(undefined4 *)(iVar3 + -0x10);
        puVar1[2] = *(undefined4 *)(iVar3 + -0xc);
        puVar1[3] = *(undefined4 *)(iVar3 + -8);
        puVar1[4] = *(undefined4 *)(iVar3 + -4);
        *(int *)(unaff_EBX + 0xd8) = *(int *)(unaff_EBX + 0xd8) + -0x14;
        return;
      }
    }
    pcVar2 = pcVar2 + 0x14;
    uVar4 = uVar4 + 1;
    if ((uint)((*(int *)(unaff_EBX + 0xd8) - *(int *)(unaff_EBX + 0xd4)) / 0x14) <= uVar4) {
      return;
    }
  } while( true );
}

