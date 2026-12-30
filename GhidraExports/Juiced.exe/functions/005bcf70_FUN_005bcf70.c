// FUN_005bcf70 at 005bcf70

void FUN_005bcf70(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  
  FUN_005bd020(param_3);
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar2 = *in_EAX;
    if (*(float *)(iVar2 + 0xc) * *(float *)(iVar2 + 8) <
        *(float *)(iVar1 + 0xc) * *(float *)(iVar1 + 8)) {
      *param_1 = iVar2;
      FUN_005bd070(iVar1,param_3);
    }
  }
  FUN_005bcfe0(param_3);
  return;
}

