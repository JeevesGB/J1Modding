// FUN_004ef630 at 004ef630

undefined4 __fastcall FUN_004ef630(int param_1)

{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    return 0;
  }
  puVar1 = (undefined4 *)FUN_00536040();
  *(undefined4 *)(param_1 + 200) = *puVar1;
  *(undefined4 *)(param_1 + 0xcc) = puVar1[1];
  *(undefined4 *)(param_1 + 0xd0) = puVar1[2];
  *(undefined4 *)(param_1 + 0xd4) = puVar1[3];
  return 1;
}

