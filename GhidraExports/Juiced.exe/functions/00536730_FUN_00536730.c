// FUN_00536730 at 00536730

undefined4 __fastcall FUN_00536730(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_4;
  
  local_24 = *(undefined4 *)(param_1 + 0x20);
  local_20 = *(undefined4 *)(param_1 + 0x24);
  local_1c = *(undefined4 *)(param_1 + 0x28);
  local_18 = *(undefined4 *)(param_1 + 0x2c);
  local_14 = *(undefined4 *)(param_1 + 0x60);
  local_4 = *(undefined4 *)(param_1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x68);
  puVar2 = *(undefined4 **)(iVar1 + 0x5c);
  if (puVar2 != *(undefined4 **)(iVar1 + 100)) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_24;
      puVar2[1] = local_20;
      puVar2[2] = local_1c;
      puVar2[3] = local_18;
      puVar2[4] = local_14;
      puVar2[8] = local_4;
    }
    *(int *)(iVar1 + 0x5c) = *(int *)(iVar1 + 0x5c) + 0x24;
    return 1;
  }
  FUN_00537720(puVar2,&local_24,1,1);
  return 1;
}

