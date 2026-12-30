// FUN_0056dea0 at 0056dea0

int FUN_0056dea0(void)

{
  int iVar1;
  undefined8 *in_EAX;
  undefined4 uVar2;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 4);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)in_EAX;
  }
  else {
    if (iVar1 == 1) {
      *(undefined8 *)(unaff_ESI + 0x10) = *in_EAX;
      goto LAB_0056dee6;
    }
    if (iVar1 != 2) goto LAB_0056dee6;
    if (*(void **)(unaff_ESI + 0x10) != (void *)0x0) {
      _free(*(void **)(unaff_ESI + 0x10));
    }
    if (in_EAX == (undefined8 *)0x0) {
      uVar2 = 0;
    }
    else {
      FUN_0056dfb0();
      uVar2 = FUN_0056de80();
    }
  }
  *(undefined4 *)(unaff_ESI + 0x10) = uVar2;
LAB_0056dee6:
  if (*(int *)(unaff_ESI + 4) == 2) {
    return *(int *)(unaff_ESI + 0x10);
  }
  return unaff_ESI + 0x10;
}

