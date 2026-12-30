// FUN_00423b60 at 00423b60

void FUN_00423b60(float param_1)

{
  int iVar1;
  int unaff_EBX;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  fVar2 = (float10)thunk_FUN_0040ae67((double)param_1);
  *(int *)(unaff_EBX + 0xc) = (int)ROUND((float)fVar2) + 1;
  if (*(int *)(*(int *)(unaff_EBX + 0x5c) + 0x20) <= (int)ROUND((float)fVar2) + 1) {
    *(undefined4 *)(unaff_EBX + 0xc) = 0;
  }
  FUN_0053fb60(param_1);
  FUN_0053f980(param_1);
  FUN_0053f980(param_1 + 0.1);
  fVar2 = (float10)local_10 - (float10)local_20;
  iVar1 = *(int *)(unaff_EBX + 8);
  fVar3 = (float10)local_8 - (float10)local_18;
  fVar4 = (float10)fpatan(fVar2,fVar3);
  *(float *)(unaff_EBX + 0x30) = (float)fVar4;
  fVar2 = (float10)fpatan((float10)local_c - (float10)local_1c,SQRT(fVar2 * fVar2 + fVar3 * fVar3));
  *(float *)(unaff_EBX + 0x2c) = (float)fVar2;
  *(undefined4 *)(iVar1 + 4) = 0x3f800000;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(undefined4 *)(iVar1 + 0x18) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0;
  *(undefined4 *)(iVar1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x30) = 0;
  *(undefined4 *)(iVar1 + 0x34) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  *(undefined4 *)(iVar1 + 0x3c) = 0;
  *(undefined4 *)(iVar1 + 0x40) = 0;
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  *(undefined4 *)(iVar1 + 0x54) = 0;
  *(undefined4 *)(iVar1 + 0x58) = 0;
  *(undefined4 *)(iVar1 + 0x5c) = 0x3f800000;
  *(undefined4 *)(iVar1 + 0x60) = 0;
  fVar2 = (float10)FUN_00407910(3.1415927 - *(float *)(unaff_EBX + 0x30));
  FUN_00534390((float)fVar2);
  FUN_00534440(*(undefined4 *)(unaff_EBX + 0x2c));
  iVar1 = *(int *)(unaff_EBX + 8);
  *(float *)(iVar1 + 0x10) = local_20;
  *(float *)(iVar1 + 0x20) = local_1c;
  *(float *)(iVar1 + 0x30) = local_18;
  FUN_00534170();
  return;
}

