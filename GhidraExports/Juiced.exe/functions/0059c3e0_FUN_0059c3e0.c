// FUN_0059c3e0 at 0059c3e0

void __fastcall FUN_0059c3e0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_LAB_006fc7f4;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_006fc7f0;
  FUN_0059ade0();
  puVar1 = *(undefined4 **)(param_1 + -8);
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
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (((*(byte *)(param_1 + -0xc) & 1) != 0) && (*(HWND *)(param_1 + -0x10) != (HWND)0x0)) {
    DestroyWindow(*(HWND *)(param_1 + -0x10));
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (((*(byte *)(param_1 + -0xc) & 2) != 0) &&
     (DAT_0075e74c = DAT_0075e74c + -1, DAT_0075e74c == 0)) {
    UnregisterClassA((LPCSTR)&PTR_DAT_006fc7a0,DAT_0075e7b0);
  }
  *(undefined ***)(param_1 + -0x1c) = &PTR_LAB_006fc804;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_006fc800;
  DAT_0075e77c = 0;
  return;
}

