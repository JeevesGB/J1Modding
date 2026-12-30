// FUN_005482c0 at 005482c0

void __fastcall FUN_005482c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != *(undefined4 **)(param_1 + 0xc)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *in_EAX;
      puVar1[1] = in_EAX[1];
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 8;
    return;
  }
  FUN_0055d3d0();
  return;
}

