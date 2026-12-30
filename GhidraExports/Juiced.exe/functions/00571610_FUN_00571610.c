// FUN_00571610 at 00571610

int __fastcall FUN_00571610(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int local_4;
  
  *(int *)(*in_EAX + 0x22c) = *(int *)(*in_EAX + 0x22c) + 1;
  local_4 = param_1;
  iVar2 = FUN_0057fb40(3,param_3,&local_4,param_2,param_1,param_4);
  iVar1 = local_4;
  if (((iVar2 == 0) && (iVar2 = FUN_005712f0(local_4), iVar2 == 0)) &&
     ((*(int *)(iVar1 + 8) == 0 || (iVar2 = FUN_005795c0(), iVar2 == 0)))) {
    iVar2 = 0;
  }
  return iVar2;
}

