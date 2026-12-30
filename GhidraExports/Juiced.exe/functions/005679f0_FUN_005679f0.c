// FUN_005679f0 at 005679f0

int FUN_005679f0(int param_1)

{
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  if (DAT_0075e498 == (int *)0x0) {
    return -1;
  }
  iVar1 = 0;
  if (0 < *DAT_0075e498) {
    piVar2 = (int *)DAT_0075e498[5];
    do {
      if (((*piVar2 == param_1) && (piVar2[1] == unaff_EBX)) && (piVar2[2] == unaff_EDI)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = (int *)((int)piVar2 + DAT_0075e498[2]);
    } while (iVar1 < *DAT_0075e498);
  }
  return -1;
}

