// FUN_0052b370 at 0052b370

void __fastcall FUN_0052b370(int param_1)

{
  *(undefined ***)(param_1 + -0x8c) = &PTR_LAB_006f8468;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x88) + 4) + -0x88 + param_1) = &PTR_LAB_006f8464;
  if (*(int *)(param_1 + -100) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -100) = 0;
  }
  if (*(int *)(param_1 + -0x68) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(param_1 + -0x68) = 0;
  }
  FUN_005238d0();
  return;
}

