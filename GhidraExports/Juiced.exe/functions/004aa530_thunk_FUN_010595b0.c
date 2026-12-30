// thunk_FUN_010595b0 at 004aa530

void thunk_FUN_010595b0(void)

{
  undefined4 *in_EAX;
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  iVar4 = DAT_0075e02c;
  iVar2 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar6 = DAT_0075e02c == DAT_007181d4;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = iVar4;
  if (bVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[3] = 0;
  puVar5 = in_EAX + 0x1e;
  iVar4 = 8;
  while( true ) {
    DAT_0075e02c = iVar3 + 1;
    if (iVar3 == iVar2) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    puVar5[-7] = 0;
    puVar5[-6] = 0;
    puVar5[-5] = iVar3;
    if (iVar3 == iVar2) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    puVar5[-4] = 0;
    puVar1 = (undefined2 *)FUN_004eea60(0x10);
    puVar5[-4] = puVar1 + 8;
    iVar2 = DAT_0075e02c;
    puVar5[-7] = puVar1;
    puVar5[-6] = puVar1;
    *puVar1 = 0;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    bVar6 = DAT_0075e02c == DAT_007181d4;
    DAT_0075e02c = DAT_0075e02c + 1;
    puVar5[-3] = 0;
    puVar5[-2] = 0;
    puVar5[-1] = iVar2;
    if (bVar6) break;
    *puVar5 = 0;
    puVar1 = (undefined2 *)FUN_004eea60(0x10);
    puVar5[-3] = puVar1;
    puVar5[-2] = puVar1;
    *puVar5 = puVar1 + 8;
    puVar5 = puVar5 + 0xe;
    iVar4 = iVar4 + -1;
    *puVar1 = 0;
    iVar2 = DAT_007181d4;
    iVar3 = DAT_0075e02c;
    if (iVar4 == 0) {
      thunk_FUN_0040af85();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

