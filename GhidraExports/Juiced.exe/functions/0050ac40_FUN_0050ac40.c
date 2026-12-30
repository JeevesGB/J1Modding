// FUN_0050ac40 at 0050ac40

void FUN_0050ac40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  FUN_0050ef10(in_EAX);
  *unaff_EDI = &PTR_FUN_006f6494;
  unaff_EDI[0x46] = 0;
  unaff_EDI[0x50] = 0;
  unaff_EDI[0x51] = 0;
  unaff_EDI[0x5b] = 0;
  unaff_EDI[0x5c] = 0;
  if (unaff_EDI[0x17] != 0) {
    iVar1 = *(int *)(param_1 + 0x684);
    iVar2 = unaff_EDI[0x17] * 4;
    unaff_EDI[0x45] = iVar2;
    uVar3 = FUN_00508420(*(undefined4 *)(unaff_EDI[0x11] + 2000),0,iVar2,0x18,0x1000,
                         iVar1 == 0x10000);
    unaff_EDI[0x46] = uVar3;
    FUN_0050ab30(unaff_EDI[0x17],unaff_EDI[0x11]);
    unaff_EDI[0x5d] = 0;
    FUN_0050ada0();
    FUN_0050ada0();
  }
  unaff_EDI[0x1a] = (float)unaff_EDI[0x1a] * 0.8;
  unaff_EDI[0x1b] = (float)unaff_EDI[0x1b] * 0.8;
  unaff_EDI[0x1c] = (float)unaff_EDI[0x1c] * 0.8;
  unaff_EDI[0x1d] = (float)unaff_EDI[0x1d] * 0.8;
  unaff_EDI[0x1d] = (float)unaff_EDI[0x1d] * 0.8;
  unaff_EDI[0x1e] = (float)unaff_EDI[0x1e] * 0.8;
  unaff_EDI[0x1f] = (float)unaff_EDI[0x1f] * 0.8;
  unaff_EDI[0x20] = (float)unaff_EDI[0x20] * 0.8;
  unaff_EDI[0x21] = (float)unaff_EDI[0x21] * 0.8;
  unaff_EDI[0x21] = (float)unaff_EDI[0x21] * 0.8;
  return;
}

