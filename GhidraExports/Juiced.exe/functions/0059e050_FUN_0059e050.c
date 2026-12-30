// FUN_0059e050 at 0059e050

void FUN_0059e050(void)

{
  int iVar1;
  undefined1 local_24 [20];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_004094b0();
  iVar1 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_10 = 0;
  local_c = 0;
  local_8 = DAT_0075e02c;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  local_4 = 0;
  DAT_0075e02c = iVar1;
  FUN_0059e3d0(local_24);
  FUN_0059e350();
  return;
}

