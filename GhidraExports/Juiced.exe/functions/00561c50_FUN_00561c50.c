// FUN_00561c50 at 00561c50

void FUN_00561c50(void)

{
  undefined4 uVar1;
  int unaff_EBX;
  int unaff_ESI;
  
  if (*(int *)(unaff_EBX + 0x454) != 0) {
    switch(*(undefined1 *)(unaff_ESI + 3)) {
    case 0:
      FUN_00561830(unaff_ESI);
      return;
    case 1:
      FUN_00561c30();
      return;
    case 2:
      FUN_00560b90();
      return;
    case 3:
      if (*(int *)(unaff_ESI + 0x14) == 0) {
        FUN_00598c70(*(int *)(unaff_EBX + 0x454),0,*(undefined4 *)(unaff_EBX + 0x5ac),
                     *(undefined4 *)(unaff_ESI + 0x18));
        return;
      }
      uVar1 = FUN_00597680();
      FUN_00597570();
      FUN_00598c70(*(undefined4 *)(unaff_EBX + 0x454),*(undefined4 *)(unaff_ESI + 0x14),uVar1,
                   *(undefined4 *)(unaff_ESI + 0x18));
      FUN_00597770();
    }
  }
  return;
}

