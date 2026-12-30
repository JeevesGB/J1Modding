// FUN_004afd70 at 004afd70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004afd70(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  float local_28;
  
  iVar5 = *(int *)(*(int *)(in_EAX + 0x3c0) + 0x168);
  fVar1 = *(float *)(iVar5 + 0x198);
  fVar2 = *(float *)(iVar5 + 0x1a0);
  fVar3 = *(float *)(iVar5 + 0x1ac);
  iVar7 = 0;
  local_28 = 0.0;
  fVar4 = *(float *)(iVar5 + 0x178) * *(float *)(iVar5 + 0x178) +
          *(float *)(iVar5 + 0x17c) * *(float *)(iVar5 + 0x17c) +
          *(float *)(iVar5 + 0x180) * *(float *)(iVar5 + 0x180);
  fVar8 = (float10)FUN_00407c80(fVar4);
  if (((((float10)20.0 < fVar8) && (ABS(fVar3) < 2.0)) &&
      (*(float *)(*(int *)(*(int *)(in_EAX + 0x3c0) + 0x168) + 0x350) == 0.0)) &&
     ((0.0 < fVar2 && (ABS(fVar2) != 0.0)))) {
    local_28 = ABS(fVar1) / ABS(fVar2);
    if ((0.1 < local_28) &&
       ((*(int *)(*(int *)(in_EAX + 0x3c0) + 400) != 0 && (ABS(fVar1) < fVar2)))) {
      iVar7 = 1;
      goto LAB_004afeb9;
    }
  }
  if (((DAT_0079d7dc != 0) && (fVar8 = (float10)FUN_00407c80(fVar4), fVar8 < (float10)15.0)) &&
     (*(int *)(in_EAX + 0x3a4) != 0)) {
    *(undefined4 *)(*(int *)(in_EAX + 0x3a4) + 0x2c) = 0;
  }
LAB_004afeb9:
  if (*(float *)(in_EAX + 0x394) <= 0.0) {
    if (iVar7 != 0) {
      if (0.5 < *(float *)(in_EAX + 0x39c)) {
        *(undefined4 *)(in_EAX + 0x39c) = 0;
        *(float *)(in_EAX + 0x394) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x394);
        uVar6 = thunk_FUN_01069480(0x10);
        *(undefined4 *)(in_EAX + 0x3a4) = uVar6;
        DAT_0079d7dc = iVar7;
        return;
      }
      *(float *)(in_EAX + 0x39c) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x39c);
    }
  }
  else if (iVar7 == 0) {
    fVar1 = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x39c);
    *(float *)(in_EAX + 0x39c) = fVar1;
    if (2.0 < fVar1) {
      *(undefined4 *)(in_EAX + 0x394) = 0;
      *(undefined4 *)(in_EAX + 0x398) = 0;
      *(undefined4 *)(in_EAX + 0x39c) = 0;
      thunk_FUN_01068910((int)ROUND(*(float *)(*(int *)(in_EAX + 0x3a4) + 0x2c)));
      DAT_0079d7dc = iVar7;
      *(undefined4 *)(*(int *)(in_EAX + 0x3a4) + 0x30) = 0;
      return;
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x39c) = 0;
    *(float *)(in_EAX + 0x394) = *(float *)(in_EAX + 0x20) + *(float *)(in_EAX + 0x394);
    *(float *)(*(int *)(in_EAX + 0x3a4) + 0x2c) =
         (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x40) * _DAT_00717818 * local_28 +
         *(float *)(*(int *)(in_EAX + 0x3a4) + 0x2c);
    *(float *)(in_EAX + 0x28) =
         (float)*(int *)(in_EAX + 0x3ec) * *(float *)(in_EAX + 0x40) * _DAT_00717818 * local_28 +
         *(float *)(in_EAX + 0x28);
    iVar5 = FUN_004b0380();
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x128) < 4)) {
      if (*(int *)(iVar5 + 0x128) != 3) {
        *(undefined4 *)(iVar5 + 0x130) = 0;
      }
      DAT_0079d7dc = iVar7;
      *(undefined4 *)(iVar5 + 0x128) = 3;
      *(undefined4 *)(iVar5 + 300) = 0x40000000;
      return;
    }
  }
  DAT_0079d7dc = iVar7;
  return;
}

