// FUN_00509650 at 00509650

void __fastcall FUN_00509650(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    param_1 = param_1 * -0x53a9b4fb + 1;
    *(int *)((int)&DAT_0075a2b8 + uVar1) = param_1;
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x44);
  DAT_0075a2fc = 0;
  DAT_0075a300 = 10;
  FUN_005095e0();
  return;
}

