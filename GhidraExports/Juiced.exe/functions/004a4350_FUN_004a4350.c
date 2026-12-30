// FUN_004a4350 at 004a4350

uint FUN_004a4350(void)

{
  uint uVar1;
  uint uVar2;
  int unaff_ESI;
  
  if (*(char *)(unaff_ESI + 3) != '\0') {
    uVar1 = _rand();
    *(uint *)(unaff_ESI + 0x7c) = ((uVar1 & 1) != 0) + 3;
    uVar1 = _rand();
    *(uint *)(unaff_ESI + 0x80) = 2 - (uint)(uVar1 % 5 != 2);
    return uVar1 / 5;
  }
  if ((*(int *)(unaff_ESI + 0x10) != 2) && (*(int *)(unaff_ESI + 0x10) != 0)) {
    uVar1 = _rand();
    *(uint *)(unaff_ESI + 0x80) = 2 - (uint)((uVar1 & 1) != 0);
    uVar1 = _rand();
    uVar1 = uVar1 & 3;
    switch(uVar1) {
    case 0:
      goto switchD_004a43b5_caseD_0;
    case 1:
switchD_004a43b5_caseD_1:
      *(undefined4 *)(unaff_ESI + 0x7c) = 2;
      return uVar1;
    case 2:
      goto switchD_004a43b5_caseD_2;
    case 3:
      *(undefined4 *)(unaff_ESI + 0x7c) = 4;
      return uVar1;
    default:
      return uVar1;
    }
  }
  *(undefined4 *)(unaff_ESI + 0x80) = 1;
  uVar2 = _rand();
  uVar1 = uVar2 / 3;
  uVar2 = uVar2 % 3;
  if (uVar2 == 0) {
switchD_004a43b5_caseD_0:
    *(undefined4 *)(unaff_ESI + 0x7c) = 1;
    return uVar1;
  }
  if (uVar2 == 1) goto switchD_004a43b5_caseD_1;
  if (uVar2 != 2) {
    return uVar1;
  }
switchD_004a43b5_caseD_2:
  *(undefined4 *)(unaff_ESI + 0x7c) = 3;
  return uVar1;
}

