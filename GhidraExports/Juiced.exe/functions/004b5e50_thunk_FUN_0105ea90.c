// thunk_FUN_0105ea90 at 004b5e50

int thunk_FUN_0105ea90(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  
  puVar3 = (undefined4 *)(param_1 + 0xc0);
  iVar4 = 10;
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
    puVar3 = puVar3 + 0x2f;
    iVar4 = iVar4 + -1;
    *puVar2 = 0;
    if (iVar4 == 0) {
      FUN_004094b0();
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

