// FUN_005007a0 at 005007a0

void __fastcall FUN_005007a0(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 *in_EAX;
  
  if (param_3 != 0) {
    in_EAX[1] = &DAT_006f5fd0;
    in_EAX[5] = &PTR_FUN_006ee1bc;
    in_EAX[6] = 1;
  }
  *in_EAX = &PTR_LAB_006f5e44;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f5e40;
  *in_EAX = &PTR_LAB_006f5fdc;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f5fd8;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[2] = param_2;
  param_2 = (int *)(*(int *)(*param_2 + 4) + 4 + (int)param_2);
  *param_2 = *param_2 + 1;
  iVar1 = in_EAX[2];
  in_EAX[4] = *(undefined4 *)(iVar1 + 8);
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  in_EAX[3] = *(undefined4 *)(iVar1 + 4);
  return;
}

