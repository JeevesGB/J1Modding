// FUN_00524000 at 00524000

void FUN_00524000(void)

{
  short sVar1;
  int iVar2;
  undefined1 *puVar3;
  int *unaff_ESI;
  int iVar4;
  int iVar5;
  
  iVar5 = unaff_ESI[5];
  iVar2 = unaff_ESI[3];
  sVar1 = *(short *)unaff_ESI[1];
  while (sVar1 != 0x2f2a) {
    if (*(char *)unaff_ESI[1] == '\n') {
      unaff_ESI[5] = unaff_ESI[5] + 1;
      unaff_ESI[3] = unaff_ESI[1];
    }
    iVar4 = 1;
    do {
      if (unaff_ESI[2] == 0) goto LAB_00524065;
      puVar3 = (undefined1 *)unaff_ESI[1];
      if ((undefined1 *)(unaff_ESI[4] + unaff_ESI[2]) <= puVar3) break;
      (**(code **)(*unaff_ESI + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
      unaff_ESI[1] = unaff_ESI[1] + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if ((unaff_ESI[2] == 0) || ((uint)(unaff_ESI[4] + unaff_ESI[2]) <= (uint)unaff_ESI[1])) {
LAB_00524065:
      unaff_ESI[5] = iVar5;
      unaff_ESI[3] = iVar2;
    }
    sVar1 = *(short *)unaff_ESI[1];
  }
  iVar5 = 1;
  do {
    if ((unaff_ESI[2] == 0) ||
       (puVar3 = (undefined1 *)unaff_ESI[1], (undefined1 *)(unaff_ESI[4] + unaff_ESI[2]) <= puVar3))
    break;
    (**(code **)(*unaff_ESI + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
    unaff_ESI[1] = unaff_ESI[1] + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  iVar5 = 1;
  while( true ) {
    if (unaff_ESI[2] == 0) {
      return;
    }
    puVar3 = (undefined1 *)unaff_ESI[1];
    if ((undefined1 *)(unaff_ESI[4] + unaff_ESI[2]) <= puVar3) break;
    (**(code **)(*unaff_ESI + 4))(CONCAT31((int3)((uint)puVar3 >> 8),*puVar3));
    unaff_ESI[1] = unaff_ESI[1] + 1;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  }
  return;
}

