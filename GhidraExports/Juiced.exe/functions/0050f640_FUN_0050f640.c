// FUN_0050f640 at 0050f640

void FUN_0050f640(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *unaff_EDI;
  bool bVar3;
  
  bVar3 = DAT_0075e02c == DAT_007181d4;
  unaff_EDI[1] = 1;
  *unaff_EDI = &PTR_FUN_006f6650;
  if (bVar3) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  thunk_FUN_01060f30();
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  thunk_FUN_01060f30();
  FUN_0059ac60();
  InitializeCriticalSection((LPCRITICAL_SECTION)unaff_EDI[0xe]);
  unaff_EDI[4] = param_1;
  unaff_EDI[5] = 1;
  unaff_EDI[2] = 0;
  unaff_EDI[3] = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
        unaff_EDI[1] = unaff_EDI[1] + 1;
        *(undefined4 **)(param_1 + 0x10) = unaff_EDI;
        return;
      }
      (**(code **)*puVar1)(1);
    }
  }
  unaff_EDI[1] = unaff_EDI[1] + 1;
  *(undefined4 **)(param_1 + 0x10) = unaff_EDI;
  return;
}

