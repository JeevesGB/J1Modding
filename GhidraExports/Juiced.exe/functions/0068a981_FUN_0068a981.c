// FUN_0068a981 at 0068a981

void __fastcall FUN_0068a981(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar2 = puVar1[3];
  uVar3 = *puVar1;
  uVar4 = puVar1[4];
  FUN_0064a447(0,&local_8);
  FUN_0064a447(1,&local_c);
  FUN_0068a099(0x20042,uVar4,uVar2,local_c,local_8,0,uVar3 & 0xfffff,0,0,0,0);
  return;
}

