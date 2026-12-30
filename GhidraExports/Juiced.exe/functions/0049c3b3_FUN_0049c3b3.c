// FUN_0049c3b3 at 0049c3b3

void __thiscall FUN_0049c3b3(int param_1)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int in_EAX;
  int unaff_EBX;
  float fStack00000008;
  float in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  
  param_1 = param_1 + -1;
  if (param_1 < 0) {
    param_1 = ((*(int **)(in_EAX + 0x78))[1] - **(int **)(in_EAX + 0x78) >> 2) + -1;
  }
  piVar1 = *(int **)(in_EAX + 0x78);
  iVar2 = *(int *)(piVar1[unaff_EBX * 4] + param_1 * 4);
  fVar3 = *(float *)(in_EAX + 0x88) * *(float *)(iVar2 + 0x20);
  fStack00000008 = (fVar3 - in_stack_00000010) / *(float *)(iVar2 + 0x20);
  for (; fVar3 < in_stack_00000010; fVar3 = fVar3 + *(float *)(iVar2 + 0x20)) {
    param_1 = param_1 + -1;
    if (param_1 < 0) {
      param_1 = (piVar1[1] - *piVar1 >> 2) + -1;
    }
    iVar2 = *(int *)(piVar1[unaff_EBX * 4] + param_1 * 4);
    fStack00000008 = 1.0 - (in_stack_00000010 - fVar3) / *(float *)(iVar2 + 0x20);
  }
  FUN_004a12c0(piVar1,unaff_EBX,param_1,fStack00000008,in_stack_00000014,in_stack_00000018);
  return;
}

