// FUN_006a74f0 at 006a74f0

void FUN_006a74f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x24);
  *(undefined4 **)(param_1 + 0x154) = puVar2;
  *puVar2 = FUN_006a72c0;
  puVar2[1] = FUN_006a7440;
  puVar2[2] = FUN_006a7470;
  puVar2[4] = 0;
  FUN_006a6b30();
  if (*(int *)(param_1 + 0xac) == 0) {
    *(undefined4 *)(param_1 + 0xec) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 1;
  }
  else {
    FUN_006a6ce0();
  }
  if (*(int *)(param_1 + 0xec) != 0) {
    *(undefined4 *)(param_1 + 0xb8) = 1;
  }
  if (param_2 == 0) {
    puVar2[5] = 0;
  }
  else {
    puVar2[5] = (*(int *)(param_1 + 0xb8) == 0) + 1;
  }
  iVar1 = *(int *)(param_1 + 0xb8);
  puVar2[8] = 0;
  puVar2[6] = 0;
  if (iVar1 != 0) {
    puVar2[7] = *(int *)(param_1 + 0xa8) << 1;
    return;
  }
  puVar2[7] = *(undefined4 *)(param_1 + 0xa8);
  return;
}

