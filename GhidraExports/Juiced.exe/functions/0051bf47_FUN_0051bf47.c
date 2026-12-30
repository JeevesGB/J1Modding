// FUN_0051bf47 at 0051bf47

undefined4 FUN_0051bf47(void)

{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  undefined4 *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF && !in_ZF) {
    return 0;
  }
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)0x0) {
    if ((unaff_ESI[9] != 0) || (in_EAX < (uint)(unaff_EBP + unaff_EDI))) {
      unaff_ESI[9] = 0;
      unaff_ESI[4] = 0;
    }
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,unaff_ESI[4] * unaff_ESI[3],unaff_ESI[3] * unaff_EDI);
    if (iVar2 == 0) {
      unaff_ESI[4] = unaff_ESI[4] + unaff_EDI;
      unaff_ESI[8] = 1;
    }
  }
  return *unaff_EBX;
}

