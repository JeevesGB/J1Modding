// FUN_006a1dc0 at 006a1dc0

void FUN_006a1dc0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x56];
  if (param_1[0x2c] == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(int *)(iVar1 + 0x14) = param_2;
    if (param_2 != 0) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 4;
      (*(code *)*puVar2)(param_1);
      return;
    }
    *(code **)(iVar1 + 4) = FUN_006a1d10;
  }
  return;
}

