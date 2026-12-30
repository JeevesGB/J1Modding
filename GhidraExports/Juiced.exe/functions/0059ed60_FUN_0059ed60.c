// FUN_0059ed60 at 0059ed60

void FUN_0059ed60(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 *unaff_EBX;
  
  if (unaff_EBX[2] == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  FUN_0059eea0();
  uVar1 = FUN_005a49e0(*unaff_EBX,unaff_EBX[1]);
  *(undefined4 *)(in_EAX + 4) = uVar1;
  return;
}

