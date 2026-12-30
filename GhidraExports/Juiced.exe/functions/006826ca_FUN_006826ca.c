// FUN_006826ca at 006826ca

undefined4 __thiscall FUN_006826ca(int param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + param_3 * 4);
  if (param_3 < param_2) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + param_3 * 4);
      param_3 = param_3 + 1;
      *puVar1 = puVar1[1];
    } while (param_3 < param_2);
  }
  else {
    for (; param_2 < param_3; param_3 = param_3 - 1) {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + param_3 * 4);
      *puVar1 = puVar1[-1];
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x18) + param_2 * 4) = uVar2;
  return 0;
}

