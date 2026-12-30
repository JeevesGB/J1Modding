// FUN_0059fa30 at 0059fa30

void FUN_0059fa30(void)

{
  int iVar1;
  undefined4 *in_EAX;
  undefined4 *unaff_ESI;
  bool bVar2;
  
  if (in_EAX != (undefined4 *)0x0) {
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
  }
  return;
}

