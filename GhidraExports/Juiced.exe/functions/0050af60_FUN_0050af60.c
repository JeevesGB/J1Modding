// FUN_0050af60 at 0050af60

undefined4 FUN_0050af60(float *param_1,float *param_2,float *param_3,float param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int in_EAX;
  float *pfVar10;
  int unaff_EDI;
  float10 fVar11;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  pfVar1 = (float *)(*(int *)(unaff_EDI + 0xd4) + in_EAX * 0x48);
  FUN_005095e0();
  FUN_005095e0();
  fVar11 = (float10)FUN_005095e0();
  local_40 = (float)(fVar11 - (float10)0.5);
  fVar2 = 0.0;
  if (0.0 <= pfVar1[4]) {
    if (0.0 <= pfVar1[4]) {
      pfVar1[4] = param_4 + pfVar1[4];
    }
    fVar2 = 0.0;
    if (pfVar1[4] <= *(float *)(unaff_EDI + 100)) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      FUN_00505760(*(undefined4 *)(*(int *)(unaff_EDI + 0x48) + 0x7c),pfVar1,unaff_EDI + 0x2c,
                   &local_20,0,0,0);
      iVar5 = *(int *)(unaff_EDI + 0x40);
      FUN_00407c90(*(undefined4 *)(iVar5 + 0xf0));
      fVar2 = (pfVar1[4] / *(float *)(unaff_EDI + 100)) * *(float *)(iVar5 + 0xdc);
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
      fVar2 = (1.0 - fVar2) * *(float *)(iVar5 + 0xd8);
      FUN_00407c90(fVar2);
      FUN_00407c90(1.0 - fVar2);
      FUN_00407ce0();
      pfVar10 = (float *)FUN_00407c90(param_4);
      *pfVar1 = *pfVar10 + *pfVar1;
      pfVar1[1] = pfVar10[1] + pfVar1[1];
      pfVar1[2] = pfVar10[2] + pfVar1[2];
      if (0.0 <= pfVar1[8]) {
        fVar9 = param_4 * pfVar1[9] * 6.2831855;
        fVar2 = fVar9 * pfVar1[7];
        fVar11 = (float10)FUN_00407960(pfVar1[8]);
        pfVar10 = (float *)FUN_00407c90((float)(fVar11 * (float10)fVar2));
        fVar6 = *pfVar10;
        fVar7 = pfVar10[1];
        fVar8 = pfVar10[2];
        fVar11 = (float10)FUN_004078d0(pfVar1[8]);
        pfVar10 = (float *)FUN_00407c90((float)(fVar11 * (float10)fVar2));
        fVar2 = *pfVar10;
        fVar3 = pfVar10[1];
        fVar4 = pfVar10[2];
        pfVar1[8] = fVar9 + pfVar1[8];
        pfVar1[9] = pfVar1[9] * 0.995;
        *pfVar1 = fVar6 + fVar2 + *pfVar1;
        pfVar1[1] = fVar7 + fVar3 + pfVar1[1];
        pfVar1[2] = fVar8 + fVar4 + pfVar1[2];
      }
      fVar2 = pfVar1[5] + 0.25;
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
      iVar5 = *(int *)(unaff_EDI + 0x40);
      fVar2 = *(float *)(iVar5 + 0xd0) * pfVar1[4] * fVar2 + *(float *)(iVar5 + 0xcc);
      if (pfVar1[6] == 0.0) {
        local_40 = *(float *)(unaff_EDI + 0x78);
        fVar3 = *(float *)(unaff_EDI + 0x84);
        local_3c = *(float *)(unaff_EDI + 0x7c);
        local_38 = *(float *)(unaff_EDI + 0x80);
      }
      else {
        local_40 = *(float *)(unaff_EDI + 0x68);
        fVar3 = *(float *)(unaff_EDI + 0x74);
        local_3c = *(float *)(unaff_EDI + 0x6c);
        local_38 = *(float *)(unaff_EDI + 0x70);
      }
      local_34 = fVar3 * (1.0 - pfVar1[4] / *(float *)(unaff_EDI + 100));
      if (pfVar1[4] < *(float *)(iVar5 + 0xe4)) {
        local_34 = (pfVar1[4] / *(float *)(iVar5 + 0xe4)) * local_34;
      }
    }
    else {
      pfVar1[4] = -1.0;
      if (0 < *(int *)(unaff_EDI + 0xac)) {
        *(int *)(unaff_EDI + 0xac) = *(int *)(unaff_EDI + 0xac) + -1;
      }
    }
  }
  *param_2 = fVar2;
  *param_3 = local_40;
  param_3[1] = local_3c;
  param_3[2] = local_38;
  param_3[3] = local_34;
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  if (pfVar1[4] < 0.0) {
    return 0;
  }
  return 1;
}

