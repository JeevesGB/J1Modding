// FUN_0051ef10 at 0051ef10

void __fastcall FUN_0051ef10(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *(undefined ***)(param_1 + -0xc) = &PTR_LAB_006f745c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_006f7458;
  puVar1 = *(undefined4 **)(param_1 + -4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  if (DAT_0075e148 == param_1 + -0xc) {
    DAT_0075e148 = 0;
  }
  *(undefined ***)(param_1 + -0xc) = &PTR_LAB_006fc804;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -8) + 4) + -8 + param_1) = &PTR_LAB_006f7478;
  return;
}

