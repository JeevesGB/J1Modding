// FUN_004893a0 at 004893a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004893a0(void)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  bool bVar5;
  int local_34;
  float local_30;
  float local_28;
  
  iVar2 = *(int *)(in_EAX + 0x168);
  fVar1 = *(float *)(iVar2 + 0x218) * 0.31830987;
  fVar1 = fVar1 * fVar1 - 0.3;
  if (0.0 <= fVar1) {
    local_34 = 1;
    if (0.0 < fVar1) goto LAB_0048940b;
  }
  else {
    fVar1 = 0.0;
  }
  local_34 = 0;
LAB_0048940b:
  fVar4 = _DAT_007243c8 * 0.0;
  fVar3 = _DAT_007243c8 * *(float *)(iVar2 + 0x220) * 0.31830987;
  *(float *)(iVar2 + 0x288) = fVar1 * (float)local_34 * _DAT_007243c8 + *(float *)(iVar2 + 0x288);
  *(float *)(iVar2 + 0x28c) = fVar4 + *(float *)(iVar2 + 0x28c);
  *(float *)(iVar2 + 0x290) = fVar3 + *(float *)(iVar2 + 0x290);
  fVar1 = *(float *)(*(int *)(in_EAX + 0x168) + 0x218);
  local_28 = *(float *)(*(int *)(in_EAX + 0x168) + 0x220);
  local_30 = fVar1;
  if (DAT_007243c4 < fVar1) {
    local_30 = DAT_007243c4;
  }
  bVar5 = DAT_007243c4 < local_28;
  if (bVar5) {
    local_28 = DAT_007243c4;
  }
  if ((local_28 < -DAT_007243c4) || (bVar5 || (local_30 < -DAT_007243c4 || DAT_007243c4 < fVar1))) {
    FUN_004f2e90(1);
    FUN_004f2c00();
  }
  return;
}

