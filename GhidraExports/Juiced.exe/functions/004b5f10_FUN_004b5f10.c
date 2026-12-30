// FUN_004b5f10 at 004b5f10

void FUN_004b5f10(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = 0;
  iVar3 = _rand();
  iVar2 = SUB_0075dc74;
  fVar1 = (float)iVar3;
  if (iVar3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  unaff_EDI[1] = fVar1 * 0.0003051851 + 5.0;
  if (*(int *)(iVar2 + 0x4c) != 0) {
    FUN_0040b5d0();
  }
  unaff_EDI[0x3e3] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0x39] = 0;
  unaff_EDI[0x68] = 0;
  unaff_EDI[0x97] = 0;
  unaff_EDI[0xc6] = 0;
  unaff_EDI[0xf5] = 0;
  unaff_EDI[0x124] = 0;
  unaff_EDI[0x153] = 0;
  unaff_EDI[0x182] = 0;
  unaff_EDI[0x1b1] = 0;
  unaff_EDI[999] = 0;
  unaff_EDI[1000] = 0;
  unaff_EDI[6] = 0;
  unaff_EDI[0x3e9] = 0;
  return;
}

