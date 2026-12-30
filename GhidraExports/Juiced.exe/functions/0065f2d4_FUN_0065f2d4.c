// FUN_0065f2d4 at 0065f2d4

void __thiscall FUN_0065f2d4(int *param_1,int param_2,char *param_3,size_t param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(param_2 + 4) == param_1[0x20]) || (*(int *)(param_2 + 4) == param_1[0x21])) {
    uVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
    puVar2 = (undefined4 *)FUN_006854a7(&PTR_s_Tessfactor_0070b840,uVar1);
    if (puVar2[4] != -1) {
      uVar1 = (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_2 + 0x6c));
      __snprintf(param_3,param_4,"%s%s%u",**(undefined4 **)(param_1[4] + *(int *)(param_2 + 4) * 4),
                 *puVar2,uVar1);
      param_3[param_4 - 1] = '\0';
      return;
    }
  }
  FUN_0064fe04(param_2,param_3,param_4);
  return;
}

