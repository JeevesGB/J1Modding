// FUN_00679560 at 00679560

void FUN_00679560(int param_1,int param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
    FUN_006430f5(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar1 & 4) != 0) {
      pcVar6 = "Invalid gAMA after IDAT";
      goto LAB_00679590;
    }
    if ((uVar1 & 2) == 0) {
      if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
         ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
        pcVar6 = "Duplicate gAMA chunk";
        goto LAB_00679590;
      }
    }
    else {
      FUN_00643116(param_1,"Out of place gAMA chunk");
    }
  }
  if (param_3 == 4) {
    FUN_00678898(iVar3,&param_1,4);
    iVar5 = FUN_0067917c(iVar3,0);
    if (iVar5 != 0) {
      return;
    }
    param_3 = FUN_00678854();
    if (param_3 == 0) {
      return;
    }
    if ((*(uint *)(iVar4 + 8) & 0x800) != 0) {
      fVar2 = (float)param_3;
      if (param_3 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      if (500.0 < ABS(fVar2 - 45455.0)) {
        FUN_00643116(iVar3,"Ignoring incorrect gAMA value when sRGB is also present");
        return;
      }
    }
    fVar2 = (float)param_3;
    if (param_3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(iVar3 + 0x130) = fVar2 * 1e-05;
    FUN_00643a8e(iVar3,iVar4,(double)(fVar2 * 1e-05));
    return;
  }
  pcVar6 = "Incorrect gAMA chunk length";
LAB_00679590:
  FUN_00643116(iVar3,pcVar6);
  FUN_0067917c(iVar3,param_3);
  return;
}

