// FUN_00530220 at 00530220

void __fastcall FUN_00530220(int param_1)

{
  *(undefined ***)(param_1 + -0x28) = &PTR_LAB_006f885c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x24) + 4) + -0x24 + param_1) = &PTR_LAB_006f8858;
  if (*(int *)(param_1 + -0xc) != 0) {
    thunk_FUN_00419ca3();
    *(int *)(param_1 + -0xc) = 0;
  }
  if (*(int *)(param_1 + -8) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -8) = 0;
  }
  FUN_005238d0();
  return;
}

