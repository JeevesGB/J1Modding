// FUN_0055fbc0 at 0055fbc0

void FUN_0055fbc0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar3 = (undefined4 *)FUN_0055f9f0();
  iVar2 = DAT_0075e02c;
  iVar1 = DAT_007181d4;
  bVar4 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *puVar3 = &PTR_FUN_006f9748;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar3[0xc] = 0;
  return;
}

