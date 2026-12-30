// FUN_0041a180 at 0041a180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a180(void)

{
  undefined4 *puVar1;
  int *unaff_EDI;
  
  puVar1 = (undefined4 *)*unaff_EDI;
  _DAT_0075dcb4 = 0;
  if (puVar1 != (undefined4 *)unaff_EDI[1]) {
    do {
      FUN_0041a500(*puVar1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != (undefined4 *)unaff_EDI[1]);
  }
  DAT_007279a0 = DAT_007279a0 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  DAT_007279a4 = DAT_007279a4 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  _DAT_007279a8 = _DAT_007279a8 - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  _DAT_007279ac = _DAT_007279ac - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  return;
}

