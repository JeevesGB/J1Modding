// thunk_FUN_01067c10 at 004a2030

void thunk_FUN_01067c10(void)

{
  int iVar1;
  int *unaff_ESI;
  int *piVar2;
  
  if (*unaff_ESI != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[1] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0xb] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0xc] != 0) {
    FUN_007af270(&DAT_01056518,&stack0xffffffec);
    return;
  }
  if (unaff_ESI[0xd] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0xe] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0xf] != 0) {
    FUN_0059ade0();
  }
  FUN_0059ade0();
  if (unaff_ESI[0x15] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x16] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x17] != 0) {
    FUN_004b5ed0();
    FUN_0059ade0();
  }
  if (unaff_ESI[0x18] != 0) {
    FUN_004aa630();
    FUN_0059ade0();
  }
  if (unaff_ESI[0x19] != 0) {
    FUN_0059ade0();
  }
  piVar2 = (int *)unaff_ESI[0x1a];
  if (piVar2 != (int *)0x0) {
    thunk_FUN_0105ef50();
    if (*piVar2 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    FUN_0059ade0();
  }
  if (unaff_ESI[0x1b] != 0) {
    FUN_0059ade0();
  }
  iVar1 = unaff_ESI[0x1c];
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 0x27e8);
    if (piVar2 != (int *)0x0) {
      FUN_00489890();
      if (*piVar2 != 0) {
        FUN_0059ade0();
      }
      FUN_0059ade0();
    }
    piVar2 = *(int **)(iVar1 + 0x4fb0);
    if (piVar2 != (int *)0x0) {
      FUN_00489890();
      if (*piVar2 != 0) {
        FUN_0059ade0();
      }
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  if (unaff_ESI[0x1d] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x1e] != 0) {
    FUN_0059ade0();
  }
  if (unaff_ESI[0x1f] != 0) {
    FUN_0059ade0();
  }
  piVar2 = unaff_ESI + 0x11;
  iVar1 = 4;
  do {
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = unaff_ESI + 2;
  iVar1 = 9;
  do {
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = (int *)unaff_ESI[0x20];
  if (piVar2 != (int *)0x0) {
    FUN_00489890();
    if (*piVar2 != 0) {
      LOCK();
      UNLOCK();
      return;
    }
    FUN_0059ade0();
  }
  piVar2 = (int *)unaff_ESI[0x21];
  unaff_ESI[0x20] = 0;
  if (piVar2 != (int *)0x0) {
    FUN_00489890();
    if (*piVar2 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
  }
  unaff_ESI[0x21] = 0;
  DAT_00727c20 = 0;
  return;
}

