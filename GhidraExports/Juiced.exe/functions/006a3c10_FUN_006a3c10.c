// FUN_006a3c10 at 006a3c10

undefined4 FUN_006a3c10(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x150);
  iVar2 = *(int *)(param_1 + 0x174);
  uVar3 = (*(undefined4 **)(param_1 + 0x18))[1];
  iVar5 = *(int *)(param_1 + 200);
  *(undefined4 *)(iVar2 + 0x10) = **(undefined4 **)(param_1 + 0x18);
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  if ((iVar5 != 0) && (*(int *)(iVar2 + 0x44) == 0)) {
    FUN_006a37c0(*(undefined4 *)(iVar2 + 0x48));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x118)) {
    do {
      FUN_006a3600((int)(**(short **)(param_2 + iVar5 * 4) >> ((byte)uVar1 & 0x1f)),1);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x118));
  }
  puVar4 = *(undefined4 **)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 200);
  uVar1 = *(undefined4 *)(iVar2 + 0x14);
  *puVar4 = *(undefined4 *)(iVar2 + 0x10);
  puVar4[1] = uVar1;
  if (iVar5 != 0) {
    if (*(int *)(iVar2 + 0x44) == 0) {
      *(int *)(iVar2 + 0x44) = iVar5;
      *(uint *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1U & 7;
    }
    *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + -1;
  }
  return 1;
}

