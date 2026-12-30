// FUN_005c8a70 at 005c8a70

void FUN_005c8a70(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  
  if (param_4 != 0) {
    in_EAX[1] = &DAT_006fe5d0;
    in_EAX[0x15] = &PTR_LAB_006f66f4;
    in_EAX[0x16] = 1;
  }
  *(undefined ***)((int)in_EAX + *(int *)(in_EAX[1] + 4) + 4) = &PTR_LAB_006f6724;
  in_EAX[2] = 0;
  in_EAX[3] = 0;
  *in_EAX = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f6700;
  *in_EAX = &PTR_LAB_006fe5dc;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006fe5d8;
  in_EAX[0x14] = param_3;
  in_EAX[6] = 0;
  in_EAX[4] = 0;
  in_EAX[5] = 0;
  thunk_FUN_0041d26a(1);
  uVar1 = FUN_0051e8d0(2,2,2,3,0);
  in_EAX[0x13] = uVar1;
  return;
}

