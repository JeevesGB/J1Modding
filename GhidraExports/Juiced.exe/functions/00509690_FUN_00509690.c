// FUN_00509690 at 00509690

void FUN_00509690(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  
  FUN_00506380();
  *unaff_ESI = &PTR_FUN_006f6408;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x2a] = 0;
  if (unaff_ESI[0x17] != 0) {
    iVar1 = *(int *)(unaff_EBX + 0x684);
    iVar2 = unaff_ESI[0x17] * 4;
    unaff_ESI[0x28] = iVar2;
    uVar3 = FUN_00508420(*(undefined4 *)(unaff_ESI[0x11] + 2000),0,iVar2,0x18,0x1000,
                         iVar1 == 0x10000);
    unaff_ESI[0x29] = uVar3;
    uVar3 = FUN_0050ab30(unaff_ESI[0x17],unaff_ESI[0x11]);
    unaff_ESI[0x2a] = uVar3;
  }
  return;
}

