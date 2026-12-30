// FUN_0041dd70 at 0041dd70

void FUN_0041dd70(void)

{
  int iVar1;
  int *unaff_ESI;
  int *piVar2;
  
  if ((int *)*unaff_ESI != (int *)0x0) {
    (**(code **)(*(int *)*unaff_ESI + 0x20))();
    piVar2 = unaff_ESI;
    for (iVar1 = 0x30; piVar2 = piVar2 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar2 = -1;
    }
    unaff_ESI[0x31] = -1;
    unaff_ESI[0x32] = -1;
    unaff_ESI[0x33] = -1;
    unaff_ESI[0x34] = -1;
    unaff_ESI[0x35] = -1;
    unaff_ESI[0x36] = -1;
    unaff_ESI[0x37] = -1;
    unaff_ESI[0x38] = -1;
    unaff_ESI[0x39] = -1;
    unaff_ESI[0x3a] = -1;
    unaff_ESI[0x3b] = -1;
    unaff_ESI[0x3c] = -1;
    unaff_ESI[0x3d] = -1;
    unaff_ESI[0x3e] = -1;
    unaff_ESI[0x3f] = -1;
    unaff_ESI[0x40] = -1;
    unaff_ESI[0x41] = -1;
    unaff_ESI[0x42] = -1;
  }
  return;
}

