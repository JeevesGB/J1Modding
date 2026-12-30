// FUN_00f5edd9 at 00f5edd9

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f5edd9(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (*FUN_0041d0e5)(param_1);
  if (iVar1 == 0) {
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
    uRam004276b0 = 0x16;
    return 0xffffffff;
  }
  return 0;
}

