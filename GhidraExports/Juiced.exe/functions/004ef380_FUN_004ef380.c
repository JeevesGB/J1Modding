// FUN_004ef380 at 004ef380

undefined4 __fastcall FUN_004ef380(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    return 0;
  }
  puVar2 = (undefined4 *)FUN_00536040();
  iVar1 = *(int *)(param_1 + 0x68);
  *(undefined4 *)(iVar1 + 0xb0) = *puVar2;
  *(undefined4 *)(iVar1 + 0xb4) = puVar2[1];
  *(undefined4 *)(iVar1 + 0xb8) = puVar2[2];
  *(undefined4 *)(iVar1 + 0xbc) = puVar2[3];
  return 1;
}

