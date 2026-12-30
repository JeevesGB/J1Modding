// FUN_0068aa4c at 0068aa4c

void __fastcall FUN_0068aa4c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = *(uint **)(param_1 + 0x100);
  uVar2 = puVar1[2];
  uVar3 = *puVar1 & 0xfffff;
  FUN_0068a099(0x5a,puVar1[4],puVar1[3],uVar2,uVar2 + uVar3 * 4,uVar2 + uVar3 * 8,uVar3,0,0,0,0);
  return;
}

