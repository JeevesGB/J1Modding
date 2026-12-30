// FUN_004f71d0 at 004f71d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004f71d0(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  float10 fVar4;
  float10 fVar5;
  
  iVar1 = *(int *)(in_EAX + 200);
  if ((*(int *)(iVar1 + 0x108) - *(int *)(iVar1 + 0x104) & 0xfffffffcU) == 0) {
    fVar4 = (float10)0.0;
  }
  else {
    fVar4 = (float10)*(float *)(*(int *)(iVar1 + 0x108) + -4);
  }
  iVar2 = *(int *)(in_EAX + 200);
  uVar3 = (*(int *)(iVar2 + 0x130) - *(int *)(iVar2 + 300) >> 2) - 1;
  if (uVar3 < (uint)(*(int *)(iVar2 + 0x130) - *(int *)(iVar2 + 300) >> 2)) {
    fVar5 = (float10)*(float *)(*(int *)(iVar2 + 300) + uVar3 * 4);
  }
  else {
    fVar5 = (float10)0.0;
  }
  if (*(int *)(iVar1 + 0x140) - *(int *)(iVar1 + 0x13c) >> 2 != 0) {
    return ((fVar4 / fVar5) / (float10)*(float *)(**(int **)(iVar1 + 0x13c) + 8)) *
           (float10)*(float *)(**(int **)(iVar1 + 0x13c) + 4);
  }
  return ((fVar4 / fVar5) / (float10)_DAT_00000008) * (float10)_DAT_00000004;
}

