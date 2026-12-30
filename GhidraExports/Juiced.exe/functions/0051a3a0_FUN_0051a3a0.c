// FUN_0051a3a0 at 0051a3a0

void FUN_0051a3a0(void)

{
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  if (DAT_0075e10c != 0) {
    FUN_0059ad40("%s setvalue %s\n",*(undefined4 *)(unaff_EDI + 0x34),unaff_ESI[2]);
  }
  if ((unaff_ESI[5] == 0) || (unaff_ESI[5] == 3)) {
    if (unaff_ESI[0xd] != 0) {
      (**(code **)(**(int **)(unaff_EDI + 8) + 0x50))
                (*(int **)(unaff_EDI + 8),*unaff_ESI,&DAT_0079ace8 + unaff_ESI[0xe] * 0x10,
                 unaff_ESI[0xf] << 4);
      return;
    }
    if (unaff_ESI[0x10] != 0) {
      (**(code **)(**(int **)(unaff_EDI + 8) + 0x78))
                (*(int **)(unaff_EDI + 8),*unaff_ESI,unaff_ESI[0x11]);
    }
  }
  return;
}

