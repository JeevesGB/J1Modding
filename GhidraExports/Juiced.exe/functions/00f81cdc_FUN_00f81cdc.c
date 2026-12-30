// FUN_00f81cdc at 00f81cdc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f81cdc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_2 + 0xc) & 0xffff) == 0) {
    uVar1 = FUN_00f81f1c(0x100117ec,0,5,0,0);
    (*_DAT_10011188)(0,0,uVar1);
  }
  return 0;
}

