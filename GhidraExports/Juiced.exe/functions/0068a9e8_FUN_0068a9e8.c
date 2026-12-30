// FUN_0068a9e8 at 0068a9e8

void __fastcall FUN_0068a9e8(int param_1)

{
  uint *puVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  local_8 = puVar1[3];
  uVar2 = *puVar1;
  local_c = puVar1[4];
  FUN_0064a447(0,&local_14);
  FUN_0064a447(1,&local_10);
  FUN_0068a099(0x5f,local_c,local_8,local_10,local_14,0,uVar2 & 0xfffff,0,0,0,0);
  return;
}

