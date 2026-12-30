// FUN_005731a2 at 005731a2

int FUN_005731a2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                int param_6,int param_7)

{
  int iVar1;
  int unaff_EBP;
  bool in_ZF;
  
  if (in_ZF) {
    return 0;
  }
  if ((*(int *)(param_5 + 0x30) == *(int *)(param_5 + 0x34)) && (**(int **)(param_5 + 0x38) == 0)) {
    do {
      iVar1 = FUN_00573090(*(undefined4 *)(param_5 + 8),param_7 + param_6,&DAT_006fa674);
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_1 == 0) goto LAB_0057320a;
      param_7 = param_7 + param_1;
      unaff_EBP = unaff_EBP - param_1;
    } while (unaff_EBP != 0);
  }
  else {
LAB_0057320a:
    if ((unaff_EBP != 0) && (iVar1 = FUN_00572f60(param_4,unaff_EBP), iVar1 != 0)) {
      return iVar1;
    }
  }
  return 0;
}

