// FUN_0054beb0 at 0054beb0

void __fastcall FUN_0054beb0(int param_1)

{
  int iVar1;
  
  *(undefined ***)(param_1 + -0x138) = &PTR_LAB_006f8f18;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x134) + 4) + -0x134 + param_1) = &PTR_LAB_006f8f10;
  iVar1 = *(int *)(param_1 + -0x130);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x118) != 0) {
      thunk_FUN_00419ca3();
    }
    *(undefined4 *)(iVar1 + 0x118) = 0;
    iVar1 = *(int *)(param_1 + -0x130);
    if (*(int *)(iVar1 + 0x11c) != 0) {
      thunk_FUN_00419ca3();
    }
    *(undefined4 *)(iVar1 + 0x11c) = 0;
  }
  FUN_0054c140();
  return;
}

