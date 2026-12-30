// FUN_004a0790 at 004a0790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a0790(int *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float local_34;
  float local_30;
  float local_10;
  float local_8;
  
  piVar8 = (int *)*param_1;
  bVar5 = false;
  iVar9 = 0;
  bVar6 = false;
  local_30 = 0.0;
  local_34 = 0.0;
  if (piVar8 != (int *)param_1[1]) {
    do {
      iVar1 = *piVar8;
      if (piVar8 == (int *)*param_1) {
        local_10 = *(float *)(iVar1 + 0x10);
        local_8 = *(float *)(iVar1 + 0x18);
      }
      fVar2 = *(float *)(iVar1 + 0x10);
      fVar3 = *(float *)(iVar1 + 0x18);
      fVar10 = (float10)FUN_006b1010();
      bVar4 = local_8 * fVar2 - fVar3 * local_10 < 0.0;
      if (((float)fVar10 <= 0.1) || (_DAT_00717720 <= local_30)) {
        if (bVar5) {
LAB_004a08cf:
          if (_DAT_00717724 < local_34) {
            uVar7 = FUN_004a06f0(bVar6,local_34);
            FUN_004a0970(iVar9,uVar7);
          }
        }
        bVar5 = false;
        local_30 = 0.0;
        local_34 = 0.0;
      }
      else {
        if (bVar4 == bVar6) {
          if (!bVar5) goto LAB_004a08a4;
        }
        else {
          if (bVar5) goto LAB_004a08cf;
LAB_004a08a4:
          bVar5 = true;
          bVar6 = bVar4;
        }
        local_34 = (float)fVar10 + local_34;
        local_30 = local_30 + *(float *)(*piVar8 + 0x20);
      }
      piVar8 = piVar8 + 1;
      iVar9 = iVar9 + 1;
      local_10 = fVar2;
      local_8 = fVar3;
    } while (piVar8 != (int *)param_1[1]);
    if ((bVar5) && (_DAT_00717724 < local_34)) {
      uVar7 = FUN_004a06f0(bVar6,local_34);
      FUN_004a0970(iVar9,uVar7);
    }
  }
  return;
}

