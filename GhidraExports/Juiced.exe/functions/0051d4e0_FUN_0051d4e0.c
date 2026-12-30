// FUN_0051d4e0 at 0051d4e0

undefined4 FUN_0051d4e0(void)

{
  int *piVar1;
  int iVar2;
  uint *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 local_4;
  
  *unaff_EDI = 0;
  local_4 = 0;
  if ((uint)unaff_ESI[1] < *unaff_EBX) {
    return 0;
  }
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x2c))(piVar1,unaff_ESI[2] * 2,*unaff_EBX * 2,&local_4,0x800);
    if (iVar2 == 0) {
      unaff_ESI[3] = 1;
      *unaff_EDI = unaff_ESI[2];
      unaff_ESI[2] = unaff_ESI[2] + *unaff_EBX;
    }
  }
  return local_4;
}

