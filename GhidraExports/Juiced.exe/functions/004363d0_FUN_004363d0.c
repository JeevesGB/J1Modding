// FUN_004363d0 at 004363d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004363d0(float *param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  
  iVar2 = *(int *)(param_2 + 0xc);
  fVar3 = *(float *)(iVar2 + 0x9c);
  iVar4 = *(int *)(param_2 + 0x10);
  fVar1 = param_1[2];
  fVar5 = _DAT_0072434c + *(float *)(iVar2 + 0x98) + param_1[1];
  *(float *)(iVar4 + 0x130) = *(float *)(iVar2 + 0x94) + *param_1;
  *(float *)(iVar4 + 0x134) = fVar5;
  *(float *)(iVar4 + 0x138) = fVar3 + fVar1;
  FUN_005b3f20(0);
  return;
}

