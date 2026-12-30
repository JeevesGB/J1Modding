// FUN_006a3f50 at 006a3f50

void FUN_006a3f50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 0x174);
  uVar2 = (*(undefined4 **)(param_1 + 0x18))[1];
  *(undefined4 *)(iVar1 + 0x10) = **(undefined4 **)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  FUN_006a3710();
  FUN_006a3600(0x7f,7);
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *puVar3 = *(undefined4 *)(iVar1 + 0x10);
  puVar3[1] = uVar2;
  return;
}

