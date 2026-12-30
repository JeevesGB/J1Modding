// FUN_00675f69 at 00675f69

void FUN_00675f69(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  
  uVar2 = param_3;
  iVar1 = param_1;
  if (((*(char *)(param_1 + 0x198) == '\0') && (param_3 == 0)) || (0x100 < param_3)) {
    if (*(char *)(param_1 + 0x116) != '\x03') {
      FUN_00643116(param_1,"Invalid number of colors in palette");
      return;
    }
    FUN_006430f5();
  }
  *(short *)(iVar1 + 0x108) = (short)uVar2;
  FUN_00675eaf(iVar1,&DAT_006e3140,uVar2 * 3);
  if (uVar2 != 0) {
    puVar3 = (undefined1 *)(param_2 + 2);
    do {
      param_1._0_3_ = CONCAT12(*puVar3,*(undefined2 *)(puVar3 + -2));
      FUN_00675ef1(iVar1,&param_1,3);
      puVar3 = puVar3 + 3;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  FUN_00675f1a(iVar1);
  *(uint *)(iVar1 + 0x58) = *(uint *)(iVar1 + 0x58) | 2;
  return;
}

