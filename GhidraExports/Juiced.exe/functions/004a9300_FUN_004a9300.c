// FUN_004a9300 at 004a9300

undefined4 FUN_004a9300(void)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar2;
  
  if (*(short *)(unaff_EDI + 0x78) == 0) {
    return 0;
  }
  if ((*(short *)(unaff_EDI + 0x78) == 3) && (*(int *)(unaff_ESI + 0x10) == 2)) {
    return 1;
  }
  iVar1 = thunk_FUN_0105c730(*(undefined4 *)(unaff_ESI + 0x60));
  if ((((iVar1 != 0) && (iVar1 = thunk_FUN_01062aa0(*(undefined4 *)(unaff_ESI + 100)), iVar1 != 0))
      && (iVar1 = thunk_FUN_01068dc0(*(undefined4 *)(unaff_ESI + 0x68)), iVar1 != 0)) &&
     (iVar1 = thunk_FUN_01059450(), iVar1 != 0)) {
    if ((*(char *)(unaff_ESI + 4) != '\0') &&
       (iVar1 = thunk_FUN_010692c0(unaff_EDI,*(undefined4 *)(unaff_ESI + 0x6c)), iVar1 == 0)) {
      return 0;
    }
    if (*(int *)(unaff_ESI + 0x70) == 0) {
      if ((*(int *)(unaff_EDI + 0x264 + *(char *)(unaff_ESI + 0xc) * 4) != 0) &&
         (fVar2 = (float10)FUN_00407ae0(), (float10)0.25 < fVar2)) {
        return 1;
      }
    }
    else if (*(int *)(unaff_EDI + 0x264 + *(char *)(unaff_ESI + 0xc) * 4) != 0) {
      return 1;
    }
  }
  return 0;
}

