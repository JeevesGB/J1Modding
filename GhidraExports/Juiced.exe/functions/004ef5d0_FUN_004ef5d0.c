// FUN_004ef5d0 at 004ef5d0

undefined4 __fastcall FUN_004ef5d0(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_00536040();
  *(undefined4 *)(param_1 + 0xb8) = *puVar1;
  *(undefined4 *)(param_1 + 0xbc) = puVar1[1];
  *(undefined4 *)(param_1 + 0xc0) = puVar1[2];
  *(undefined4 *)(param_1 + 0xc4) = puVar1[3];
  return 1;
}

