// FUN_0069c1b0 at 0069c1b0

void FUN_0069c1b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x6b];
  if (param_2 != 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 4;
    (*(code *)*puVar2)(param_1);
    return;
  }
  if (*(int *)(param_1[0x72] + 8) != 0) {
    *(code **)(iVar1 + 4) = FUN_0069c080;
    FUN_0069bd30();
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
    *(undefined4 *)(iVar1 + 0x30) = 0;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    return;
  }
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(code **)(iVar1 + 4) = FUN_0069c000;
  return;
}

