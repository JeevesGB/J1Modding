// FUN_0050c250 at 0050c250

undefined4 FUN_0050c250(undefined4 *param_1,float param_2,float param_3)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  undefined1 uVar9;
  float *unaff_EBX;
  int unaff_ESI;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_14;
  
  *(undefined4 **)(unaff_ESI + 0xa0) = param_1;
  *(undefined4 *)(unaff_ESI + 0xa8) = *param_1;
  *(undefined4 *)(unaff_ESI + 0xac) = param_1[1];
  bVar8 = false;
  *(undefined4 *)(unaff_ESI + 0xb0) = param_1[2];
  if (unaff_EBX == (float *)0x0) {
    *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  }
  else {
    *(undefined4 *)(unaff_ESI + 0xb8) = 1;
    fVar3 = unaff_EBX[2] - *(float *)(unaff_ESI + 0x90);
    fVar2 = *unaff_EBX - *(float *)(unaff_ESI + 0x88);
    if (5000.0 < fVar3 * fVar3 + fVar2 * fVar2) {
      bVar8 = true;
    }
  }
  fVar3 = *(float *)(*(int *)(unaff_ESI + 0x84) + 0x110);
  if (param_2 + param_3 < fVar3) {
    *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  }
  if (*(int *)(unaff_ESI + 0x98) != *(int *)(unaff_ESI + 0xb8)) {
    bVar8 = true;
  }
  if (*(int *)(unaff_ESI + 0xb8) != 0) {
    iVar4 = *(int *)(unaff_ESI + 0x40);
    puVar1 = param_1 + *(int *)(unaff_ESI + 100) * 2 + 4;
    fVar6 = param_3 + *(float *)(iVar4 + 0x114);
    param_3 = (*unaff_EBX - *(float *)(unaff_ESI + 0xa8)) * 0.45454544;
    local_24 = (unaff_EBX[1] - *(float *)(unaff_ESI + 0xac)) * 0.45454544;
    local_20 = (unaff_EBX[2] - *(float *)(unaff_ESI + 0xb0)) * 0.45454544;
    fVar7 = 1.0 / (1.0 - fVar3);
    fVar2 = *(float *)(iVar4 + 0x114);
    fVar10 = (float10)FUN_005095e0();
    iVar5 = *(int *)(unaff_ESI + 0x40);
    fVar2 = (float)((((float10)1.0 - (float10)*(float *)(iVar4 + 0xc0)) +
                    fVar10 * (float10)*(float *)(iVar4 + 0xc0)) *
                   (float10)(((param_2 + fVar2) - fVar3) * fVar7));
    fVar10 = (float10)FUN_005095e0();
    local_1c = (float)(((float10)fVar6 - (float10)fVar3) * (float10)fVar7 *
                      (((float10)1.0 - (float10)*(float *)(iVar5 + 0xc0)) +
                      fVar10 * (float10)*(float *)(iVar5 + 0xc0)));
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    if (0.0 <= local_1c) {
      if (1.0 < local_1c) {
        local_1c = 1.0;
      }
    }
    else {
      local_1c = 0.0;
    }
    if (-127.0 <= param_3) {
      if (127.0 < param_3) {
        param_3 = 127.0;
      }
    }
    else {
      param_3 = -127.0;
    }
    if (-127.0 <= local_24) {
      if (127.0 < local_24) {
        local_24 = 127.0;
      }
    }
    else {
      local_24 = -127.0;
    }
    if (-127.0 <= local_20) {
      if (127.0 < local_20) {
        local_20 = 127.0;
      }
    }
    else {
      local_20 = -127.0;
    }
    if ((DAT_0079d5c8 & 2) == 0) {
      uVar9 = (undefined1)(int)ROUND(fVar2 * 255.0);
    }
    else {
      uVar9 = (undefined1)(int)ROUND(fVar2 * 255.0);
    }
    *(undefined1 *)((int)puVar1 + 3) = uVar9;
    if ((DAT_0079d5c8 & 2) == 0) {
      uVar9 = (undefined1)(int)ROUND(local_1c * 255.0);
    }
    else {
      uVar9 = (undefined1)(int)ROUND(local_1c * 255.0);
    }
    *(undefined1 *)(puVar1 + 1) = uVar9;
    fVar3 = *unaff_EBX - *(float *)(unaff_ESI + 0x88);
    fVar2 = unaff_EBX[2] - *(float *)(unaff_ESI + 0x90);
    fVar10 = (float10)FUN_00407c80(fVar2 * fVar2 + fVar3 * fVar3);
    fVar10 = (float10)1.0 / (fVar10 + (float10)1.1920929e-07);
    fVar11 = (float10)FUN_005095e0();
    fVar12 = (float10)FUN_005095e0();
    fVar2 = (float)(fVar10 * (float10)fVar2) * (float)(fVar11 * (float10)10.0 + (float10)117.0);
    if ((DAT_0079d5c8 & 2) == 0) {
      local_14 = (undefined1)(int)ROUND(fVar2);
    }
    else {
      local_14 = (undefined1)(int)ROUND(fVar2);
    }
    *(undefined1 *)((int)puVar1 + 6) = local_14;
    fVar3 = -((float)((float10)fVar3 * fVar10) * (float)(fVar12 * (float10)10.0 + (float10)117.0));
    if ((DAT_0079d5c8 & 2) == 0) {
      local_14 = (undefined1)(int)ROUND(fVar3);
    }
    else {
      local_14 = (undefined1)(int)ROUND(fVar3);
    }
    *(undefined1 *)((int)puVar1 + 5) = local_14;
    if (*(int *)(unaff_ESI + 0x98) == 0) {
      *(undefined4 **)(unaff_ESI + 0xa4) = param_1;
    }
    else if (*(int *)(unaff_ESI + 0xa4) != 0) {
      iVar4 = *(int *)(unaff_ESI + 0xa4) + 0x10 + *(int *)(unaff_ESI + 100) * 8;
      *(undefined1 *)(iVar4 + 6) = *(undefined1 *)((int)puVar1 + 6);
      *(undefined1 *)(iVar4 + 5) = *(undefined1 *)((int)puVar1 + 5);
      uVar9 = FUN_00424210(*(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x114));
      *(undefined1 *)(iVar4 + 3) = uVar9;
      uVar9 = FUN_00424210(*(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x114));
      *(undefined1 *)(iVar4 + 4) = uVar9;
      *(undefined4 *)(unaff_ESI + 0xa4) = 0;
    }
    if ((DAT_0079d5c8 & 2) == 0) {
      param_3._0_1_ = (undefined1)(int)ROUND(param_3);
    }
    else {
      param_3._0_1_ = (undefined1)(int)ROUND(param_3);
    }
    *(undefined1 *)puVar1 = param_3._0_1_;
    if ((DAT_0079d5c8 & 2) == 0) {
      param_3._0_1_ = (undefined1)(int)ROUND(local_24);
    }
    else {
      param_3._0_1_ = (undefined1)(int)ROUND(local_24);
    }
    *(undefined1 *)((int)puVar1 + 1) = param_3._0_1_;
    if ((DAT_0079d5c8 & 2) == 0) {
      uVar9 = (undefined1)(int)ROUND(local_20);
    }
    else {
      uVar9 = (undefined1)(int)ROUND(local_20);
    }
    *(undefined1 *)((int)puVar1 + 2) = uVar9;
  }
  if (bVar8) {
    if (unaff_EBX != (float *)0x0) {
      *(float *)(unaff_ESI + 0x88) = *unaff_EBX;
      *(float *)(unaff_ESI + 0x8c) = unaff_EBX[1];
      *(float *)(unaff_ESI + 0x90) = unaff_EBX[2];
      *(float *)(unaff_ESI + 0x94) = unaff_EBX[3];
    }
    if ((*(int *)(unaff_ESI + 0x98) != 0) || (*(int *)(unaff_ESI + 0xb8) != 0)) {
      *(undefined4 *)(unaff_ESI + 0x98) = *(undefined4 *)(unaff_ESI + 0xb8);
      return 1;
    }
  }
  return 0;
}

