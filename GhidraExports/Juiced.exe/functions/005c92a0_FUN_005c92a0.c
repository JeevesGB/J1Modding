// FUN_005c92a0 at 005c92a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c92a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  
  if (param_6 != 0) {
    unaff_ESI[1] = &DAT_006fe5f0;
    unaff_ESI[10] = &PTR_LAB_006f66f4;
    unaff_ESI[0xb] = 1;
  }
  *(undefined ***)((int)unaff_ESI + *(int *)(unaff_ESI[1] + 4) + 4) = &PTR_LAB_006f6724;
  unaff_ESI[2] = 0;
  unaff_ESI[3] = 0;
  _DAT_0075e898 = _DAT_0075e898 + 1;
  *unaff_ESI = &PTR_LAB_006f6704;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006f6700;
  *unaff_ESI = &PTR_FUN_006fe5ec;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = &PTR_LAB_006fe5f8;
  unaff_ESI[4] = 0;
  unaff_ESI[5] = 0;
  unaff_ESI[7] = param_1;
  unaff_ESI[8] = param_2;
  unaff_ESI[9] = param_3;
  unaff_ESI[4] = *(undefined4 *)(in_EAX + 2000);
  FUN_0051cc40(*(undefined4 *)(in_EAX + 0x204));
  FUN_0051d000(*(undefined4 *)(in_EAX + 0x204),param_1,param_2,1,0,unaff_ESI + 5,0);
  uVar1 = FUN_0051e8d0(2,2,2,param_4,0);
  unaff_ESI[6] = uVar1;
  return;
}

