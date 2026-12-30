// FUN_00541f60 at 00541f60

void FUN_00541f60(float param_1)

{
  uint uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  int *in_EAX;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  float unaff_EBP;
  float10 fVar10;
  float fStack_28;
  undefined1 auStack_24 [4];
  float local_20;
  float local_1c;
  float fStack_18;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar4 = (int)param_1;
  if ((*(int *)((int)param_1 + 0xa4) != 0) && (*(int *)((int)param_1 + 0xc0) != 0)) {
    FUN_005341c0();
    if ((*(float *)(iVar4 + 0x1ec) != *(float *)(iVar4 + 0x40)) ||
       (*(float *)(iVar4 + 0x1f0) != *(float *)(iVar4 + 0x60))) {
      local_20 = *(float *)(iVar4 + 0x40);
      local_1c = *(float *)(iVar4 + 0x60);
      (**(code **)(*in_EAX + 0x40))(&param_1);
      FUN_0053ecd0(auStack_24,&fStack_28);
      FUN_00401580();
      *(float *)(iVar4 + 500) = fStack_28;
      if (fStack_28 == -3.4028235e+38) {
        *(undefined4 *)(iVar4 + 500) = 0;
      }
      *(undefined4 *)(iVar4 + 0x1ec) = *(undefined4 *)(iVar4 + 0x40);
      *(undefined4 *)(iVar4 + 0x1f0) = *(undefined4 *)(iVar4 + 0x60);
    }
    param_1 = *(float *)(iVar4 + 0x50) - *(float *)(iVar4 + 500);
    if (param_1 < 0.0) {
      param_1 = -param_1;
    }
    param_1 = *(float *)(iVar4 + 500) - param_1;
    FUN_005341c0();
    local_20 = (float)in_EAX[0x11] - *(float *)(iVar4 + 0x40);
    local_1c = (float)in_EAX[0x15] - param_1;
    fStack_18 = (float)in_EAX[0x19] - *(float *)(iVar4 + 0x60);
    fVar10 = (float10)FUN_00407c80(local_20 * local_20 + local_1c * local_1c + fStack_18 * fStack_18
                                  );
    if ((float10)20000.0 < fVar10) {
      return;
    }
    fVar10 = (float10)1.0 / fVar10;
    fStack_c = *(float *)(iVar4 + 0x48);
    local_20 = (float)((float10)local_20 * fVar10);
    local_1c = (float)((float10)local_1c * fVar10);
    fStack_18 = (float)(fVar10 * (float10)fStack_18);
    fStack_10 = -*(float *)(iVar4 + 0x38);
    fStack_8 = -*(float *)(iVar4 + 0x58);
    pfVar5 = (float *)FUN_00407c00();
    fStack_10 = *pfVar5;
    fStack_c = pfVar5[1];
    fStack_8 = pfVar5[2];
    fStack_4 = pfVar5[3];
    fStack_28 = ((fStack_10 * local_20 + fStack_c * local_1c + fStack_8 * fStack_18) -
                *(float *)(iVar4 + 0x1d4)) / (*(float *)(iVar4 + 0x1d8) - *(float *)(iVar4 + 0x1d4))
    ;
    if (0.0 <= fStack_28) {
      if (1.0 < fStack_28) {
        fStack_28 = 1.0;
      }
    }
    else {
      fStack_28 = 0.0;
    }
    fStack_28 = 1.0 - fStack_28;
    iVar6 = FUN_00424210(fStack_28 * *(float *)(iVar4 + 0x1bc));
    uVar9 = iVar6 << 0x18 | 0xffffff;
    iVar6 = FUN_00424210(unaff_EBP * *(float *)(iVar4 + 0x1c0));
    uVar8 = iVar6 << 0x18 | 0xffffff;
    if (*(int *)(*(int *)(iVar4 + 0xb8) + 0x20) == 0) {
      *(undefined4 *)(*(int *)(iVar4 + 0xb8) + 0x24) = 1;
      FUN_0051bf30(0);
    }
    iVar6 = *(int *)(iVar4 + 0xb8);
    uVar1 = *(int *)(iVar6 + 0x10) + 4;
    if (uVar1 < *(uint *)(iVar6 + 8)) {
      puVar7 = (undefined4 *)
               (*(int *)(iVar6 + 0xc) * *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x1c));
      *(uint *)(iVar6 + 0x10) = uVar1;
      if (puVar7 != (undefined4 *)0x0) {
        uVar2 = *(undefined4 *)(iVar4 + 0x40);
        puVar7[0x18] = uVar2;
        puVar7[0x19] = fStack_4;
        puVar7[0x10] = uVar2;
        puVar7[0x11] = fStack_4;
        puVar7[8] = uVar2;
        puVar7[9] = fStack_4;
        *puVar7 = uVar2;
        puVar7[1] = fStack_4;
        uVar2 = *(undefined4 *)(iVar4 + 0x60);
        puVar7[0xf] = uVar8;
        puVar7[0x1a] = uVar2;
        puVar7[7] = uVar8;
        puVar7[0x12] = uVar2;
        puVar7[0x1f] = uVar9;
        puVar7[10] = uVar2;
        puVar7[0x17] = uVar9;
        puVar7[2] = uVar2;
        puVar7[3] = 0;
        puVar7[4] = 0x3f800000;
        puVar7[5] = *(float *)(iVar4 + 0x1b4) * -0.5;
        fVar3 = *(float *)(iVar4 + 0x1b8);
        puVar7[0xb] = 0x3f800000;
        puVar7[0xc] = 0x3f800000;
        puVar7[6] = fVar3 * -0.5;
        puVar7[0xd] = *(float *)(iVar4 + 0x1b4) * 0.5;
        fVar3 = *(float *)(iVar4 + 0x1b8);
        puVar7[0x1b] = 0x3f800000;
        puVar7[0x1c] = 0;
        puVar7[0xe] = fVar3 * -0.5;
        puVar7[0x1d] = *(float *)(iVar4 + 0x1b4) * 0.5;
        fVar3 = *(float *)(iVar4 + 0x1b8);
        puVar7[0x13] = 0;
        puVar7[0x14] = 0;
        puVar7[0x1e] = fVar3 * 0.5;
        puVar7[0x15] = *(float *)(iVar4 + 0x1b4) * -0.5;
        puVar7[0x16] = *(float *)(iVar4 + 0x1b8) * 0.5;
      }
    }
  }
  return;
}

