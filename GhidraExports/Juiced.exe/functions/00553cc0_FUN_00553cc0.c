// FUN_00553cc0 at 00553cc0

void __thiscall FUN_00553cc0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  FUN_005341c0();
  puVar1 = (undefined4 *)FUN_00407f40();
  *param_2 = *puVar1;
  param_2[1] = puVar1[1];
  param_2[2] = puVar1[2];
  param_2[3] = puVar1[3];
  param_2[4] = *(undefined4 *)(param_1 + 0xb8);
  return;
}

