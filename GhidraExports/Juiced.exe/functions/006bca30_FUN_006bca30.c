// FUN_006bca30 at 006bca30

void FUN_006bca30(void)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  puVar3 = &DAT_00765ee4;
  iVar4 = 0x10;
  while( true ) {
    iVar1 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar5 = DAT_0075e02c == DAT_007181d4;
    DAT_0075e02c = DAT_0075e02c + 1;
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = iVar1;
    if (bVar5) break;
    puVar3[2] = 0;
    puVar2 = (undefined2 *)FUN_004eea60(0x10);
    puVar3[-1] = puVar2;
    *puVar3 = puVar2;
    puVar3[2] = puVar2 + 8;
    puVar3 = puVar3 + 4;
    iVar4 = iVar4 + -1;
    *puVar2 = 0;
    if (iVar4 == 0) {
      _atexit((_func_4879 *)&LAB_006c6d20);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

