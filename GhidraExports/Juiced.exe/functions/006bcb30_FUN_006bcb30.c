// FUN_006bcb30 at 006bcb30

void FUN_006bcb30(void)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar4 = &DAT_00766004;
  iVar3 = 0xb;
  while( true ) {
    iVar1 = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar5 = DAT_0075e02c == DAT_007181d4;
    DAT_0075e02c = DAT_0075e02c + 1;
    puVar4[-1] = 0;
    *puVar4 = 0;
    puVar4[1] = iVar1;
    if (bVar5) break;
    puVar4[2] = 0;
    puVar2 = (undefined2 *)FUN_004eea60(0x10);
    puVar4[-1] = puVar2;
    *puVar4 = puVar2;
    puVar4[2] = puVar2 + 8;
    puVar4 = puVar4 + 4;
    iVar3 = iVar3 + -1;
    *puVar2 = 0;
    if (iVar3 == 0) {
      _atexit((_func_4879 *)&LAB_006c6d80);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

