// thunk_FUN_01066be0 at 00429e70

undefined4 * thunk_FUN_01066be0(undefined4 *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar4 = param_1 + 6;
  iVar3 = 0x19;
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
    puVar4 = puVar4 + 8;
    iVar3 = iVar3 + -1;
    *puVar2 = 0;
    if (iVar3 == 0) {
      *param_1 = 0;
      param_1[1] = 0;
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

