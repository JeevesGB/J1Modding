// FUN_004f03b0 at 004f03b0

void __thiscall FUN_004f03b0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined4 unaff_EBX;
  int unaff_retaddr;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  param_1[0x98] = 0;
  param_1[0x97] = 0;
  param_1[0x96] = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x9a] = 0;
  (**(code **)(*param_1 + 0x1c))(param_3);
  *(int *)(unaff_retaddr + param_1[0x41] * 4) = param_1[0x5e];
  *(int *)(unaff_retaddr + param_1[0x42] * 4) = param_1[0x5f];
  *(int *)(unaff_retaddr + param_1[0x43] * 4) = param_1[0x60];
  FUN_00407f40();
  *(undefined4 *)(unaff_retaddr + param_1[0x48] * 4) = unaff_EBX;
  *(undefined4 *)(unaff_retaddr + param_1[0x49] * 4) = uStack_20;
  *(undefined4 *)(unaff_retaddr + param_1[0x4a] * 4) = uStack_1c;
  pfVar4 = (float *)FUN_004ec250();
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  fVar3 = pfVar4[3];
  *(float *)(unaff_retaddr + param_1[0x44] * 4) = *pfVar4 * 0.5;
  *(float *)(unaff_retaddr + param_1[0x45] * 4) = fVar1 * 0.5;
  *(float *)(unaff_retaddr + param_1[0x46] * 4) = fVar2 * 0.5;
  *(float *)(unaff_retaddr + param_1[0x47] * 4) = fVar3 * 0.5;
  FUN_00407f40();
  *(undefined4 *)(unaff_retaddr + param_1[0x4b] * 4) = 0;
  *(float *)(unaff_retaddr + param_1[0x4c] * 4) = fVar1;
  *(float *)(unaff_retaddr + param_1[0x4d] * 4) = fVar2 * 0.5;
  return;
}

