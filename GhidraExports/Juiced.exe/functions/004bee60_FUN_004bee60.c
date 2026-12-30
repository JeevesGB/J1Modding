// FUN_004bee60 at 004bee60

void FUN_004bee60(void)

{
  undefined1 uVar1;
  int unaff_ESI;
  undefined4 local_4;
  
  if (unaff_ESI != 0) {
    uVar1 = FUN_005c9ea0();
    local_4 = CONCAT31(CONCAT21(0xffec,uVar1),1);
    *(undefined4 *)(unaff_ESI + 0x11c) = local_4;
    *(undefined4 *)(unaff_ESI + 0x150) = local_4;
  }
  return;
}

