// FUN_00593680 at 00593680

undefined4 __fastcall
FUN_00593680(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int in_EAX;
  
  if (((*(int *)(param_2 + 0x4e58 + in_EAX * 0xc) == param_3) &&
      (*(int *)(param_2 + in_EAX * 0xc + 0x4e5c) == param_4)) &&
     (*(int *)(param_2 + (in_EAX * 3 + 0x1398) * 4) == param_5)) {
    return 1;
  }
  return 0;
}

