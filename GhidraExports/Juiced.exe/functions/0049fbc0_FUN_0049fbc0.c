// FUN_0049fbc0 at 0049fbc0

/* WARNING: Removing unreachable block (ram,0x0049fbf3) */
/* WARNING: Removing unreachable block (ram,0x0049fc15) */

void FUN_0049fbc0(void)

{
  int iVar1;
  int *unaff_ESI;
  int iVar2;
  
  thunk_FUN_0105c530();
  iVar2 = *unaff_ESI;
  unaff_ESI[0x10] = 0;
  if (iVar2 != unaff_ESI[1]) {
    do {
      FUN_0049b300();
      iVar2 = iVar2 + 4;
    } while (iVar2 != unaff_ESI[1]);
  }
  unaff_ESI[9] = unaff_ESI[8];
  iVar2 = SUB_0075dc74;
  unaff_ESI[5] = unaff_ESI[4];
  if (*(int *)(*(int *)(iVar2 + 0x6c) + 0x68) == 0) {
    iVar1 = *(int *)(*(int *)(iVar2 + 0x6c) + 4);
    switch(iVar1) {
    case 0:
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
      if (DAT_0075df6c == 0) {
        if (iVar1 != 4) {
          unaff_ESI[0xe] = 0x41600000;
          break;
        }
      }
      else if (DAT_0075df7c != 0) {
        unaff_ESI[0xe] = 0x3ba3d70a;
        unaff_ESI[0xf] = 0;
        goto LAB_0049fc97;
      }
      unaff_ESI[0xe] = 0x408028f6;
      break;
    default:
      unaff_ESI[0xe] = 0x40800000;
    }
  }
  else {
    unaff_ESI[0xe] = 0x408028f6;
  }
  unaff_ESI[0xf] = 3;
LAB_0049fc97:
  if ((**(int **)(iVar2 + 0x6c) == 2) || ((DAT_0075df64 != 0 && (DAT_0075df68 == 1)))) {
    FUN_004b2620(*(undefined4 *)(*(int *)(iVar2 + 0x80) + 0x68));
  }
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x18] = 0x40a00000;
  return;
}

