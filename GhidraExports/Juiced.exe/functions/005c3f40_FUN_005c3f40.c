// FUN_005c3f40 at 005c3f40

int FUN_005c3f40(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  undefined4 local_24;
  
  iVar1 = FUN_005c4080(0x38);
  if (iVar1 == 0) {
    iVar2 = FUN_005c4180(4);
    if (iVar2 == 1) {
      *unaff_ESI = local_24;
      iVar1 = FUN_005c4040();
    }
    else {
      FUN_005c4040();
      iVar1 = -5;
      if (iVar2 != 0) {
        return iVar2;
      }
    }
  }
  return iVar1;
}

