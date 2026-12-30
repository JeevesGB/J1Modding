// FUN_005a01f0 at 005a01f0

void FUN_005a01f0(void)

{
  undefined4 *in_EAX;
  undefined4 *unaff_EDI;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  local_1c = in_EAX[2];
  if (local_1c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_24 = 0;
  local_20 = 0;
  if (local_1c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_18 = 0;
  FUN_00429820(*in_EAX,in_EAX[1]);
  local_14 = in_EAX[4];
  FUN_0059ed60();
  if (unaff_EDI != in_EAX) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  in_EAX[4] = unaff_EDI[4];
  FUN_0059fa80(unaff_EDI + 5);
  if (&local_24 != unaff_EDI) {
                    /* WARNING: Subroutine does not return */
    FUN_004093f0();
  }
  unaff_EDI[4] = local_14;
  FUN_0059fa80(local_10);
  FUN_0059e350();
  return;
}

