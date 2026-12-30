// thunk_FUN_01062030 at 0048f640

void thunk_FUN_01062030(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)(unaff_EDI + 4) != 0) {
    FUN_005341c0();
    puVar1 = (undefined4 *)FUN_00407f40();
    *unaff_ESI = *puVar1;
    unaff_ESI[1] = puVar1[1];
    unaff_ESI[2] = puVar1[2];
    unaff_ESI[3] = puVar1[3];
    return;
  }
  *unaff_ESI = *(undefined4 *)(unaff_EDI + 0xc);
  unaff_ESI[1] = *(undefined4 *)(unaff_EDI + 0x10);
  unaff_ESI[2] = *(undefined4 *)(unaff_EDI + 0x14);
  unaff_ESI[3] = *(undefined4 *)(unaff_EDI + 0x18);
  return;
}

