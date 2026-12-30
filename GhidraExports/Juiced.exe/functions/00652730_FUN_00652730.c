// FUN_00652730 at 00652730

int __thiscall FUN_00652730(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar1 = *(uint **)(*(int *)(param_1 + 0x14) + param_2 * 4);
  puVar2 = *(uint **)(*(int *)(param_1 + 0x14) + param_3 * 4);
  puVar2[0xc] = param_2;
  iVar4 = FUN_00652685(puVar1,puVar2);
  if (-1 < iVar4) {
    uVar3 = *puVar2;
    uVar7 = *puVar1 & 0xe000000;
    uVar6 = *puVar1 & 0xf1ffffff;
    *puVar1 = uVar6;
    uVar5 = uVar3 & 0xe000000;
    if ((uVar3 & 0xe000000) < uVar7) {
      uVar5 = uVar7;
    }
    *puVar1 = uVar6 | uVar5;
    if (puVar1[0x18] == 0) {
      puVar1[0x18] = puVar2[0x18];
      puVar1[0x19] = puVar2[0x19];
    }
    iVar4 = 0;
  }
  return iVar4;
}

