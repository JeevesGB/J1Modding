// thunk_FUN_010578f0 at 00426640

undefined4 * thunk_FUN_010578f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = param_1;
  param_1[1] = 1;
  *param_1 = &PTR_LAB_006ee328;
  param_1[2] = 0;
  param_1[3] = 0x30;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3e800000;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 1;
  param_1[0x1c] = 0;
  param_1[0x1d] = 1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0x3f800000;
  param_1[0x208] = 2;
  param_1[0x209] = 0;
  param_1[0x20a] = 0;
  param_1[0x20b] = 0;
  param_1[0x20c] = 0;
  thunk_FUN_01062890();
  param_1[0x212] = 0;
  param_1 = (undefined4 *)0x6;
  do {
    thunk_FUN_0105cbb0();
    param_1 = (undefined4 *)((int)param_1 + -1);
  } while (param_1 != (undefined4 *)0x0);
  puVar3 = puVar1 + 0x1ef;
  for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  FUN_004faf90(0x4000,1);
  thunk_FUN_0106bb50(6);
  *(undefined1 *)(puVar1 + 0x333) = 0;
  return puVar1;
}

