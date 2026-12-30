// FUN_00611082 at 00611082

undefined4 __thiscall FUN_00611082(int *param_1,int *param_2)

{
  int iVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_1 + 8) + param_1[1];
  }
  *param_2 = iVar1;
  param_2[1] = (uint)*(ushort *)(param_1 + 2);
  param_2[2] = (uint)*(ushort *)((int)param_1 + 10);
  param_2[3] = (uint)*(ushort *)(param_1 + 3);
  param_2[4] = (uint)*(ushort *)param_1[6];
  param_2[5] = (uint)*(ushort *)(param_1[6] + 2);
  param_2[6] = (uint)*(ushort *)(param_1[6] + 4);
  param_2[7] = (uint)*(ushort *)(param_1[6] + 6);
  param_2[8] = (uint)*(ushort *)(param_1[6] + 8);
  param_2[9] = (uint)*(ushort *)(param_1[6] + 10);
  param_2[10] = param_2[8] * param_2[6] * param_2[7] * 4;
  if (param_1[5] == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*param_1 + 8) + param_1[5];
  }
  param_2[0xb] = iVar1;
  return 0;
}

