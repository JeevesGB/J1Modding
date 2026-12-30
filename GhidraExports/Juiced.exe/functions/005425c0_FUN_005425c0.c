// FUN_005425c0 at 005425c0

undefined4 FUN_005425c0(uint *param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 local_4;
  
  *unaff_EDI = 0;
  local_4 = 0;
  if ((uint)unaff_ESI[1] < *param_1) {
    return 0;
  }
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x2c))
                      (piVar1,unaff_ESI[2] * unaff_ESI[3],unaff_ESI[3] * *param_1,&local_4,0x800);
    if (iVar2 == 0) {
      unaff_ESI[4] = 1;
      *unaff_EDI = unaff_ESI[2];
      unaff_ESI[2] = unaff_ESI[2] + *param_1;
    }
  }
  return local_4;
}

