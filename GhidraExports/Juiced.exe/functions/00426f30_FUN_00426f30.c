// FUN_00426f30 at 00426f30

undefined4 FUN_00426f30(void)

{
  int *unaff_ESI;
  
  if (unaff_ESI[0x208] == 0) {
    unaff_ESI[5] = unaff_ESI[4];
    unaff_ESI[8] = unaff_ESI[7];
    unaff_ESI[0x14] = unaff_ESI[0xd];
    (**(code **)(*unaff_ESI + 0x1c))();
    unaff_ESI[6] = 0;
    unaff_ESI[7] = 0;
    unaff_ESI[4] = 0;
    (**(code **)(*unaff_ESI + 0x18))();
    unaff_ESI[0x1ef] = unaff_ESI[5];
    unaff_ESI[0x1f0] = unaff_ESI[8];
    unaff_ESI[0x1f1] = unaff_ESI[0x14];
    unaff_ESI[0x208] = 2;
    return 1;
  }
  unaff_ESI[0x208] = 2;
  return 0;
}

