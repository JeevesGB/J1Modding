// thunk_FUN_010570a0 at 00458c00

void thunk_FUN_010570a0(void)

{
  int *piVar1;
  uint in_EAX;
  int **ppiVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_ESI;
  int *piStack_8;
  int *piStack_4;
  
  iVar4 = (in_EAX >> 3) + 1;
  piStack_8 = (int *)((in_EAX >> 3) + 3);
  piStack_4 = (int *)0x8;
  ppiVar2 = &piStack_8;
  if (piStack_8 < (int *)0x9) {
    ppiVar2 = &piStack_4;
  }
  piVar1 = *ppiVar2;
  unaff_ESI[0xb] = piVar1;
  if (piVar1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004eea60((int)piVar1 * 4);
  }
  piVar1 = (int *)(iVar3 + ((uint)(unaff_ESI[0xb] - iVar4) >> 1) * 4);
  unaff_ESI[9] = iVar3;
  piStack_8 = piVar1 + iVar4;
  piVar5 = piVar1;
  if (piVar1 < piStack_8) {
    do {
      iVar4 = FUN_004eea60(0x80);
      *piVar5 = iVar4;
      piVar5 = piVar5 + 1;
    } while (piVar5 < piStack_8);
  }
  unaff_ESI[3] = piVar1;
  iVar4 = *piVar1;
  unaff_ESI[1] = iVar4;
  unaff_ESI[2] = iVar4 + 0x80;
  unaff_ESI[7] = piStack_8 + -1;
  iVar4 = piStack_8[-1];
  unaff_ESI[5] = iVar4;
  unaff_ESI[6] = iVar4 + 0x80;
  *unaff_ESI = unaff_ESI[1];
  unaff_ESI[4] = (in_EAX & 7) * 0x10 + unaff_ESI[5];
  return;
}

