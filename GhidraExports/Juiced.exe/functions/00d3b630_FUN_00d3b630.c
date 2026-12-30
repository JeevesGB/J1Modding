// FUN_00d3b630 at 00d3b630

void __fastcall FUN_00d3b630(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_007b8bf0();
  FUN_00d3bd10(*puVar1);
  puVar1 = (undefined4 *)FUN_007b8bf0();
  *puVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  puVar1 = (undefined4 *)FUN_00d39e50();
  *puVar1 = *(undefined4 *)(param_1 + 4);
  puVar1 = (undefined4 *)FUN_00d3a7a0();
  *puVar1 = *(undefined4 *)(param_1 + 4);
  return;
}

