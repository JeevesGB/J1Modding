// FUN_00501f50 at 00501f50

int * __thiscall FUN_00501f50(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBX;
  
  if (param_1 != *(int *)(unaff_EBX + 4)) {
    if (param_4 != 0) {
LAB_00501f86:
      iVar2 = FUN_00502100();
      *(int *)(param_1 + 0xc) = iVar2;
      if (param_1 == *(int *)(*(int *)(unaff_EBX + 4) + 0xc)) {
        *(int *)(*(int *)(unaff_EBX + 4) + 0xc) = iVar2;
      }
      goto LAB_00501fc1;
    }
    if (param_3 == 0) {
      iVar1 = FUN_00501ae0(*in_EAX);
      if (-1 < iVar1) goto LAB_00501f86;
    }
  }
  iVar2 = FUN_00502100();
  *(int *)(param_1 + 8) = iVar2;
  iVar1 = *(int *)(unaff_EBX + 4);
  if (param_1 == iVar1) {
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(*(int *)(unaff_EBX + 4) + 0xc) = iVar2;
  }
  else if (param_1 == *(int *)(iVar1 + 8)) {
    *(int *)(iVar1 + 8) = iVar2;
  }
LAB_00501fc1:
  *(int *)(iVar2 + 4) = param_1;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  thunk_FUN_0105b1a0();
  *(int *)(unaff_EBX + 8) = *(int *)(unaff_EBX + 8) + 1;
  *param_2 = iVar2;
  return param_2;
}

