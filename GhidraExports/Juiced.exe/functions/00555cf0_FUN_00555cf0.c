// FUN_00555cf0 at 00555cf0

void __fastcall FUN_00555cf0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *(undefined ***)(param_1 + -0xd0) = &PTR_FUN_006f91a0;
  piVar1 = (int *)(param_1 + -8);
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0xcc) + 4) + -0xcc + param_1) = &PTR_LAB_006f919c;
  puVar2 = (undefined4 *)*piVar1;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
        *piVar1 = 0;
        FUN_00554ab0();
        return;
      }
      (**(code **)*puVar2)(1);
    }
    *piVar1 = 0;
  }
  FUN_00554ab0();
  return;
}

