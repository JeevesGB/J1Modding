// FUN_005a55c0 at 005a55c0

void FUN_005a55c0(void)

{
  int iVar1;
  int *in_EAX;
  int *unaff_EDI;
  int local_14 [3];
  undefined4 local_8;
  
  local_14[2] = in_EAX[2];
  if (local_14[2] == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_14[0] = 0;
  local_14[1] = 0;
  if (local_14[2] == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_8 = 0;
  FUN_00429820(*in_EAX,in_EAX[1]);
  iVar1 = in_EAX[4];
  if (unaff_EDI != in_EAX) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  in_EAX[4] = unaff_EDI[4];
  if (local_14 != unaff_EDI) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  unaff_EDI[4] = iVar1;
  if (local_14[0] != 0) {
    FUN_0059ade0();
  }
  return;
}

