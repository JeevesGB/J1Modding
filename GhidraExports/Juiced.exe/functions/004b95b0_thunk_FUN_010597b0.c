// thunk_FUN_010597b0 at 004b95b0

void thunk_FUN_010597b0(void)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_ESI;
  
  iVar2 = SUB_0075dc74;
  *unaff_ESI = 1;
  unaff_ESI[2] = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[6] = 0xffffffff;
  unaff_ESI[5] = 0xffffffff;
  unaff_ESI[0x1f] = 0xffffffff;
  unaff_ESI[0x1e] = 0xffffffff;
  unaff_ESI[0x38] = 0xffffffff;
  unaff_ESI[0x37] = 0xffffffff;
  unaff_ESI[0x51] = 0xffffffff;
  unaff_ESI[0x50] = 0xffffffff;
  unaff_ESI[0x6a] = 0xffffffff;
  unaff_ESI[0x69] = 0xffffffff;
  unaff_ESI[0x83] = 0xffffffff;
  unaff_ESI[0x82] = 0xffffffff;
  iVar1 = *(int *)(*(int *)(iVar2 + 0x80) + 8);
  *(undefined4 *)(iVar1 + 0x33c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x340) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x344) = 0xffffffff;
  unaff_ESI[0xe] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[7] = *(undefined4 *)(*(int *)(iVar2 + 0x80) + 0x84);
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xf] = 1;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[6] = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x80) + 0x70) + 0x27dc);
  if ((undefined2 *)unaff_ESI[8] != (undefined2 *)unaff_ESI[9]) {
    *(undefined2 *)unaff_ESI[8] = 0;
    unaff_ESI[9] = unaff_ESI[8];
  }
  FUN_0040abc0();
  unaff_ESI[0xd9] = 0;
  FUN_004bdc00();
  unaff_ESI[0xdc] = 0;
  unaff_ESI[0xdd] = 0;
  return;
}

