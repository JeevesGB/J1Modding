// FUN_00679663 at 00679663

void FUN_00679663(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  
  uVar2 = param_1;
  uVar1 = *(uint *)(param_1 + 0x58);
  if ((uVar1 & 1) == 0) {
    FUN_006430f5(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar1 & 4) != 0) {
      pcVar4 = "Invalid sRGB after IDAT";
      goto LAB_00679689;
    }
    if ((uVar1 & 2) == 0) {
      if ((param_2 != 0) && ((*(byte *)(param_2 + 9) & 8) != 0)) {
        pcVar4 = "Duplicate sRGB chunk";
        goto LAB_00679689;
      }
    }
    else {
      FUN_00643116(param_1,"Out of place sRGB chunk");
    }
  }
  if (param_3 == 1) {
    FUN_00678898(uVar2,(int)&param_1 + 3,1);
    iVar3 = FUN_0067917c(uVar2,0);
    if (iVar3 != 0) {
      return;
    }
    uVar1 = param_1 >> 0x18;
    if (3 < uVar1) {
      FUN_00643116(uVar2,"Unknown sRGB intent");
      return;
    }
    if (((*(byte *)(param_2 + 8) & 1) != 0) &&
       (500.0 < ABS((*(float *)(uVar2 + 0x130) * 100000.0 + 0.5) - 45455.0))) {
      FUN_00643116(uVar2,"Ignoring incorrect gAMA value when sRGB is also present");
    }
    FUN_00643b99(uVar2,param_2,uVar1);
    return;
  }
  pcVar4 = "Incorrect sRGB chunk length";
LAB_00679689:
  FUN_00643116(uVar2,pcVar4);
  FUN_0067917c(uVar2,param_3);
  return;
}

