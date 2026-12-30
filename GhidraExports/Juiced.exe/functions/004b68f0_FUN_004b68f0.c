// FUN_004b68f0 at 004b68f0

void FUN_004b68f0(void)

{
  float fVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int *unaff_EDI;
  
  *unaff_EDI = in_EAX;
  if (in_EAX == 0) {
    iVar3 = _rand();
    iVar2 = SUB_0075dc74;
    fVar1 = (float)iVar3;
    if (iVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    unaff_EDI[1] = (int)(fVar1 * 0.0003051851 + 5.0);
    if (*(int *)(iVar2 + 0x4c) != 0) {
      FUN_0040b5d0();
    }
    unaff_EDI[999] = 0;
    unaff_EDI[1000] = 0;
  }
  return;
}

