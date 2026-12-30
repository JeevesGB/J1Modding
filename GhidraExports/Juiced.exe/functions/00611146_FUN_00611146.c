// FUN_00611146 at 00611146

int __thiscall FUN_00611146(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  if ((param_1[5] != 0) &&
     (iVar1 = (*(code *)param_1[7])
                        (param_2,(uint)*(ushort *)((int)param_1 + 10) + param_3,
                         *(int *)(*param_1 + 8) + param_1[5] +
                         ((-(uint)((short)param_1[2] != 0) & 3) + 1) * param_3 * 4,param_1[8],
                         (short)param_1[3]), iVar1 < 0)) {
    return iVar1;
  }
  return 0;
}

