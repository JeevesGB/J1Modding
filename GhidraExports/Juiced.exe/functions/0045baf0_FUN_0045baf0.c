// FUN_0045baf0 at 0045baf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045baf0(void)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_ESI;
  
  iVar3 = *unaff_ESI;
  if ((unaff_ESI[2] < *(int *)(iVar3 + 0x11c) - *(int *)(iVar3 + 0x118) >> 2) &&
     (iVar3 = *(int *)(*(int *)(iVar3 + 0x118) + unaff_ESI[2] * 4), iVar3 != 0)) {
    unaff_ESI[1] = (int)((float)unaff_ESI[1] -
                        _DAT_007243b4 * *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c));
    fVar1 = (float)unaff_ESI[1];
    if (250.0 <= fVar1) {
      if (20000.0 < fVar1) {
        fVar1 = 20000.0;
      }
    }
    else {
      fVar1 = 250.0;
    }
    unaff_ESI[1] = (int)fVar1;
    iVar2 = unaff_ESI[1];
    *(undefined4 *)(iVar3 + 0x40) = 0;
    *(int *)(iVar3 + 0x44) = iVar2;
    *(undefined4 *)(iVar3 + 0x48) = 0;
    *(undefined4 *)(iVar3 + 0x4c) = 0;
    iVar3 = *(int *)(iVar3 + 0x7c);
    *(int *)(iVar3 + 0x20) = iVar2;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    FUN_00534170();
  }
  uVar4 = DAT_007243b0;
  if (*unaff_ESI != 0) {
    *(undefined4 *)(*unaff_ESI + 0x18c) = DAT_007243b0;
    iVar3 = *unaff_ESI;
    *(undefined4 *)(iVar3 + 0x18c) = uVar4;
    *(undefined4 *)(iVar3 + 0x188) = uVar4;
    *(undefined4 *)(*unaff_ESI + 400) = DAT_007243ac;
  }
  return;
}

