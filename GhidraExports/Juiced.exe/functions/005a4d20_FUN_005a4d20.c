// FUN_005a4d20 at 005a4d20

void FUN_005a4d20(void)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  iVar1 = unaff_ESI[2];
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar2 = iVar1 == DAT_007181d4;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = iVar1;
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[3] = 0;
  FUN_00429820(*unaff_ESI,unaff_ESI[1]);
  in_EAX[4] = unaff_ESI[4];
  in_EAX[5] = unaff_ESI[5];
  return;
}

