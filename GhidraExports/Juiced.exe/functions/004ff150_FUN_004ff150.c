// FUN_004ff150 at 004ff150

void FUN_004ff150(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  undefined4 *unaff_EDI;
  bool bVar3;
  
  puVar2 = param_1;
  iVar1 = DAT_0075e02c;
  param_1 = (undefined4 *)((uint)param_1 & 0xffffff00);
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  FUN_0040ad20(param_1);
  thunk_FUN_01067350(*in_EAX);
  thunk_FUN_01067350(*puVar2);
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = iVar1 == DAT_007181d4;
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = iVar1;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[3] = 0;
  FUN_0040af20(unaff_EBP,unaff_EBX);
  if (unaff_EBP != 0) {
    FUN_0059ade0();
  }
  return;
}

