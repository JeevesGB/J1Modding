// FUN_005a3180 at 005a3180

void __fastcall FUN_005a3180(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_28 [36];
  undefined1 *local_4;
  
  puVar2 = local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  local_44[1] = *(undefined4 *)(param_2 + 0x4c);
  local_44[0] = *(undefined4 *)(param_2 + 0x48);
  local_44[3] = *(undefined4 *)(param_2 + 0x54);
  local_44[2] = *(undefined4 *)(param_2 + 0x50);
  local_30 = *(undefined4 *)(param_2 + 0x5c);
  local_34 = *(undefined4 *)(param_2 + 0x58);
  local_2c = *(undefined4 *)(param_2 + 0x60);
  local_4 = local_28;
  thunk_FUN_0105c140(param_3);
  return;
}

