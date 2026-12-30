// FUN_00592320 at 00592320

undefined4 __fastcall
FUN_00592320(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int in_EAX;
  
  if (((*(int *)(param_2 + 0x4df8 + in_EAX * 0xc) == param_3) &&
      (*(int *)(param_2 + in_EAX * 0xc + 0x4dfc) == param_4)) &&
     (*(int *)(param_2 + (in_EAX * 3 + 0x1380) * 4) == param_5)) {
    return 1;
  }
  return 0;
}

