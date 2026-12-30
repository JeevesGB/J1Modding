// FUN_00d37eb0 at 00d37eb0

undefined4 __fastcall FUN_00d37eb0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 local_20 [16];
  undefined1 local_10 [8];
  int local_8;
  
  local_8 = FUN_00d37f10(param_1);
  uVar1 = FUN_00d398f0(&stack0x00000008,&stack0x00000004);
  FUN_00d3bf50(uVar1);
  FUN_00d390b0(local_20,local_10);
  *(int *)(local_8 + 0xc) = *(int *)(local_8 + 0xc) + 1;
  return 1;
}

