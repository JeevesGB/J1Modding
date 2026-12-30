// FUN_005406a0 at 005406a0

void FUN_005406a0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 uVar8;
  int unaff_EBX;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar1 = *(int *)(*(int *)(unaff_EBX + 0xa8) + 0x15c);
  if (*(int *)(unaff_EBX + 0xa4) == 0) {
    *(undefined4 *)(unaff_EBX + 0xec + iVar1 * 4) = 0x3f800000;
    return;
  }
  FUN_005341c0();
  local_10 = *(float *)(unaff_EBX + 0x40);
  local_c = *(float *)(unaff_EBX + 0x50);
  local_8 = *(float *)(unaff_EBX + 0x60);
  FUN_005341c0();
  if ((*(int *)(unaff_EBX + 0xe4 + iVar1 * 4) != -1) &&
     (iVar5 = FUN_00540430(&local_24), iVar5 != 0)) {
    fVar4 = (float)local_24;
    *(undefined4 *)(unaff_EBX + 0xe4 + iVar1 * 4) = 0xffffffff;
    if (local_24 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    *(float *)(unaff_EBX + 0xec + iVar1 * 4) = fVar4 * 0.0009765625;
    FUN_00407ec0(0,0x3f800000);
  }
  if (*(int *)(unaff_EBX + 0xe4 + iVar1 * 4) != -1) {
    return;
  }
  iVar5 = *(int *)(unaff_EBX + 0xa4);
  if (*(float *)(unaff_EBX + 0x1dc) == 0.0) {
    FUN_005341c0();
    local_20 = *(float *)(param_1 + 0x44) - local_10;
    local_1c = *(float *)(param_1 + 0x54) - local_c;
    local_18 = *(float *)(param_1 + 100) - local_8;
    fVar4 = *(float *)(*(int *)(unaff_EBX + 0xa8) + 0x188) * 30000.0;
    if ((fVar4 * fVar4 < local_20 * local_20 + local_1c * local_1c + local_18 * local_18) ||
       (FUN_005341c0(),
       0.0 < local_20 * *(float *)(param_1 + 0x40) +
             local_1c * *(float *)(param_1 + 0x50) + local_18 * *(float *)(param_1 + 0x60)))
    goto LAB_005408f1;
  }
  if (iVar5 != 0) {
    FUN_005403d0();
    DAT_0075e160[9] = 1;
    pfVar6 = (float *)FUN_0051bf30(0);
    *pfVar6 = fStack_14;
    pfVar6[1] = local_10;
    pfVar6[2] = local_c;
    pfVar6[3] = local_8;
    *pfVar6 = fStack_14 - *(float *)(unaff_EBX + 0x38) * *(float *)(unaff_EBX + 0x1e8);
    pfVar6[1] = local_10 - *(float *)(unaff_EBX + 0x48) * *(float *)(unaff_EBX + 0x1e8);
    pfVar6[2] = local_c - *(float *)(unaff_EBX + 0x58) * *(float *)(unaff_EBX + 0x1e8);
    piVar3 = DAT_0075e160 + 8;
    piVar7 = DAT_0075e160;
    if ((DAT_0075e160[8] != 0) && (piVar2 = (int *)*DAT_0075e160, piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x30))(piVar2);
      piVar7 = DAT_0075e160;
      *piVar3 = 0;
    }
    piVar3 = *(int **)(*(int *)(unaff_EBX + 0xa8) + 2000);
    (**(code **)(*piVar3 + 400))(piVar3,0,*piVar7,0,0x10);
    (**(code **)(*piVar3 + 0x144))(piVar3,1,0,1);
    DAT_0075e160[9] = 1;
    uVar8 = FUN_00540400();
    *(undefined4 *)(unaff_EBX + 0xe4 + iVar1 * 4) = uVar8;
    return;
  }
LAB_005408f1:
  *(undefined4 *)(unaff_EBX + 0xec + iVar1 * 4) = 0;
  return;
}

