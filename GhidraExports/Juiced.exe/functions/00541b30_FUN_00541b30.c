// FUN_00541b30 at 00541b30

void __fastcall FUN_00541b30(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int in_EAX;
  float *pfVar13;
  float10 fVar14;
  float local_48;
  
  if ((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xc4) != 0)) {
    if (*(float *)(param_1 + 0x1dc) != 0.0) {
      FUN_005341c0();
      fVar4 = *(float *)(in_EAX + 0x44);
      fVar5 = *(float *)(in_EAX + 0x54);
      fVar6 = *(float *)(in_EAX + 100);
      if (*(float *)(param_1 + 0x1e0) != 0.0) {
        FUN_00407a90(*(undefined4 *)(param_1 + 0x1e0));
        fVar14 = (float10)fpatan((float10)*(float *)(*(int *)(param_1 + 0xa8) + 0x40),
                                 (float10)*(float *)(*(int *)(param_1 + 0xa8) + 0x48));
        FUN_00407d30((float)fVar14);
      }
      pfVar13 = (float *)FUN_00407c90(-*(float *)(param_1 + 0x1dc));
      fVar2 = *pfVar13;
      fVar3 = pfVar13[1];
      *(float *)(param_1 + 0x30) = fVar6 + pfVar13[2];
      *(float *)(param_1 + 0x10) = fVar4 + fVar2;
      *(float *)(param_1 + 0x20) = fVar5 + fVar3;
      FUN_00534170();
    }
    FUN_005341c0();
    fVar4 = *(float *)(param_1 + 0x40);
    fVar5 = *(float *)(param_1 + 0x50);
    fVar6 = *(float *)(param_1 + 0x60);
    FUN_005341c0();
    fVar2 = *(float *)(in_EAX + 0x44) - fVar4;
    fVar3 = *(float *)(in_EAX + 0x54) - fVar5;
    fVar11 = *(float *)(in_EAX + 100) - fVar6;
    fVar14 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar3 * fVar3 + fVar11 * fVar11);
    if ((fVar14 <= (float10)5000.0) || (*(float *)(param_1 + 0x1dc) != 0.0)) {
      fVar14 = (float10)1.0 / fVar14;
      local_48 = *(float *)(param_1 + 0x1c4) * 0.5;
      if (*(float *)(param_1 + 0x1dc) != 0.0) {
        local_48 = local_48 * *(float *)(param_1 + 0x1dc) * 2e-05;
      }
      pfVar13 = (float *)FUN_00407c00();
      fVar7 = *pfVar13;
      fVar8 = pfVar13[1];
      fVar9 = pfVar13[2];
      if (*(int *)(*(int *)(param_1 + 0xb4) + 0x20) == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0xb4) + 0x24) = 1;
        FUN_0051bf30(0);
      }
      iVar10 = *(int *)(param_1 + 0xb4);
      uVar1 = *(int *)(iVar10 + 0x10) + 4;
      if (uVar1 < *(uint *)(iVar10 + 8)) {
        pfVar13 = (float *)(*(int *)(iVar10 + 0xc) * *(int *)(iVar10 + 0x10) +
                           *(int *)(iVar10 + 0x1c));
        *(uint *)(iVar10 + 0x10) = uVar1;
        if (pfVar13 != (float *)0x0) {
          *pfVar13 = fVar4 - fVar7 * local_48;
          pfVar13[1] = fVar5 - fVar8 * local_48;
          pfVar13[2] = fVar6 - fVar9 * local_48;
          fVar12 = ((float)((float10)fVar3 * fVar14) * fVar9 -
                   (float)((float10)fVar11 * fVar14) * fVar8) * local_48;
          pfVar13[8] = fVar4 - fVar12;
          fVar11 = ((float)((float10)fVar11 * fVar14) * fVar7 -
                   (float)((float10)fVar2 * fVar14) * fVar9) * local_48;
          pfVar13[9] = fVar5 - fVar11;
          fVar2 = ((float)((float10)fVar2 * fVar14) * fVar8 -
                  (float)((float10)fVar3 * fVar14) * fVar7) * local_48;
          pfVar13[10] = fVar6 - fVar2;
          pfVar13[0x18] = fVar7 * local_48 + fVar4;
          pfVar13[0x19] = fVar8 * local_48 + fVar5;
          pfVar13[7] = -NAN;
          pfVar13[0xf] = -NAN;
          pfVar13[0x1f] = -NAN;
          pfVar13[0x17] = -NAN;
          pfVar13[3] = 0.0;
          pfVar13[0x1a] = fVar9 * local_48 + fVar6;
          pfVar13[4] = 0.0;
          pfVar13[5] = 0.0;
          pfVar13[6] = 0.0;
          pfVar13[0xc] = 0.0;
          pfVar13[0xd] = 0.0;
          pfVar13[0x10] = fVar12 + fVar4;
          pfVar13[0xe] = 0.0;
          pfVar13[0x1d] = 0.0;
          pfVar13[0x1e] = 0.0;
          pfVar13[0x13] = 0.0;
          pfVar13[0x15] = 0.0;
          pfVar13[0x11] = fVar11 + fVar5;
          pfVar13[0x16] = 0.0;
          pfVar13[0xb] = 1.0;
          pfVar13[0x1b] = 1.0;
          pfVar13[0x1c] = 1.0;
          pfVar13[0x12] = fVar6 + fVar2;
          pfVar13[0x14] = 1.0;
          return;
        }
      }
    }
  }
  return;
}

