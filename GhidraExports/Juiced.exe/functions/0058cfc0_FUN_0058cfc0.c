// FUN_0058cfc0 at 0058cfc0

void __thiscall FUN_0058cfc0(int param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *unaff_EDI;
  
  if (*unaff_EDI < param_2) {
    *unaff_EDI = param_2;
  }
  if (3.1415927 - param_2 < unaff_EDI[param_1 + -1]) {
    unaff_EDI[param_1 + -1] = 3.1415927 - param_2;
  }
  iVar2 = 1;
  if (3 < param_1 + -2) {
    iVar3 = (param_1 - 6U >> 2) + 1;
    pfVar1 = unaff_EDI + 2;
    iVar2 = iVar3 * 4 + 1;
    do {
      if (pfVar1[-1] < param_2 + pfVar1[-2]) {
        pfVar1[-1] = param_2 + pfVar1[-2];
      }
      if (*pfVar1 - param_2 < pfVar1[-1]) {
        pfVar1[-1] = ((pfVar1[-1] + *pfVar1) - param_2) * 0.5;
      }
      if (*pfVar1 < param_2 + pfVar1[-1]) {
        *pfVar1 = param_2 + pfVar1[-1];
      }
      if (pfVar1[1] - param_2 < *pfVar1) {
        *pfVar1 = ((pfVar1[1] + *pfVar1) - param_2) * 0.5;
      }
      if (pfVar1[1] < param_2 + *pfVar1) {
        pfVar1[1] = param_2 + *pfVar1;
      }
      if (pfVar1[2] - param_2 < pfVar1[1]) {
        pfVar1[1] = ((pfVar1[2] + pfVar1[1]) - param_2) * 0.5;
      }
      if (pfVar1[2] < param_2 + pfVar1[1]) {
        pfVar1[2] = param_2 + pfVar1[1];
      }
      if (pfVar1[3] - param_2 < pfVar1[2]) {
        pfVar1[2] = ((pfVar1[3] + pfVar1[2]) - param_2) * 0.5;
      }
      pfVar1 = pfVar1 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  for (; iVar2 < param_1 + -1; iVar2 = iVar2 + 1) {
    if (unaff_EDI[iVar2] < param_2 + unaff_EDI[iVar2 + -1]) {
      unaff_EDI[iVar2] = param_2 + unaff_EDI[iVar2 + -1];
    }
    if (unaff_EDI[iVar2 + 1] - param_2 < unaff_EDI[iVar2]) {
      unaff_EDI[iVar2] = ((unaff_EDI[iVar2 + 1] + unaff_EDI[iVar2]) - param_2) * 0.5;
    }
  }
  return;
}

