// FUN_0051e8d0 at 0051e8d0

int __thiscall
FUN_0051e8d0(int param_1,int param_2,int param_3,int param_4,int param_5,float param_6)

{
  int *piVar1;
  int unaff_EBX;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x600)) {
    piVar1 = (int *)(param_1 + 8);
    do {
      if ((((param_2 == piVar1[-2]) && (param_3 == piVar1[-1])) && (param_4 == *piVar1)) &&
         (((param_5 == piVar1[1] && (unaff_EBX == piVar1[2])) && (param_6 == (float)piVar1[3])))) {
        return param_1 + iVar2 * 0x18;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 6;
    } while (iVar2 < *(int *)(param_1 + 0x600));
  }
  piVar1 = (int *)(param_1 + *(int *)(param_1 + 0x600) * 0x18);
  *piVar1 = param_2;
  piVar1[1] = param_3;
  piVar1[2] = param_4;
  piVar1[3] = param_5;
  piVar1[4] = unaff_EBX;
  piVar1[5] = (int)param_6;
  *(int *)(param_1 + 0x600) = *(int *)(param_1 + 0x600) + 1;
  return param_1 + -0x18 + *(int *)(param_1 + 0x600) * 0x18;
}

