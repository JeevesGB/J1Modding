// FUN_004f1b50 at 004f1b50

void __thiscall FUN_004f1b50(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  
  fVar6 = *(float *)(*(int *)(param_1 + 200) + 0xac) * 150.0;
  pfVar1 = (float *)(param_2 + *(int *)(param_1 + 0x120) * 4);
  fVar7 = *(float *)(*(int *)(param_1 + 200) + 0xac) * -150.0;
  fVar2 = *pfVar1;
  if ((fVar7 <= fVar2) && (fVar7 = fVar2, fVar6 < fVar2)) {
    fVar7 = fVar6;
  }
  *pfVar1 = fVar7;
  fVar6 = *(float *)(*(int *)(param_1 + 200) + 0xac) * 20.0;
  pfVar1 = (float *)(param_2 + *(int *)(param_1 + 0x124) * 4);
  fVar7 = *(float *)(*(int *)(param_1 + 200) + 0xac) * -100.0;
  fVar2 = *pfVar1;
  if ((fVar7 <= fVar2) && (fVar7 = fVar2, fVar6 < fVar2)) {
    fVar7 = fVar6;
  }
  *pfVar1 = fVar7;
  fVar6 = *(float *)(*(int *)(param_1 + 200) + 0xac) * 150.0;
  pfVar1 = (float *)(param_2 + *(int *)(param_1 + 0x128) * 4);
  fVar7 = *(float *)(*(int *)(param_1 + 200) + 0xac) * -150.0;
  fVar2 = *pfVar1;
  if ((fVar7 <= fVar2) && (fVar7 = fVar2, fVar6 < fVar2)) {
    fVar7 = fVar6;
  }
  *pfVar1 = fVar7;
  iVar4 = *(int *)(param_1 + 300);
  FUN_00407f40();
  FUN_004f3430();
  puVar8 = (undefined4 *)FUN_00407f40();
  uVar3 = puVar8[1];
  uVar5 = puVar8[2];
  *(undefined4 *)(param_2 + iVar4 * 4) = *puVar8;
  *(undefined4 *)(param_2 + *(int *)(param_1 + 0x130) * 4) = uVar3;
  *(undefined4 *)(param_2 + *(int *)(param_1 + 0x134) * 4) = uVar5;
  return;
}

