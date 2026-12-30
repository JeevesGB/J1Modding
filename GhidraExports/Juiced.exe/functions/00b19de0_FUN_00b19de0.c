// FUN_00b19de0 at 00b19de0

undefined4 __fastcall FUN_00b19de0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00b16f80(0xb,0x10,param_1);
  iVar2 = FUN_00b18d10(1,uVar1);
  if (iVar2 == 1) {
    uVar1 = 5;
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}

