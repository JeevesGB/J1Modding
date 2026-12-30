// FUN_005a13f0 at 005a13f0

void FUN_005a13f0(int param_1,int param_2)

{
  byte *pbVar1;
  uint in_EAX;
  undefined4 uVar2;
  int iVar3;
  int *unaff_ESI;
  
  if (param_2 != 0) {
    *unaff_ESI = (int)&DAT_006fc990;
    unaff_ESI[5] = (int)&PTR_FUN_006ee1bc;
    unaff_ESI[6] = 1;
  }
  *(undefined ***)((int)unaff_ESI + *(int *)(*unaff_ESI + 4)) = &PTR_LAB_006fc998;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = in_EAX;
  unaff_ESI[3] = 0;
  unaff_ESI[4] = 0;
  if (in_EAX != 0) {
    if ((in_EAX & 0x1f) != 0) {
      in_EAX = (in_EAX & 0xffffffe0) + 0x20;
    }
    if ((DAT_0075e7a4 == 0) || (DAT_0075e7a8 != 0)) {
      if (param_1 == 0) {
        uVar2 = FUN_0059b040(&param_2);
        iVar3 = FUN_0059ad80(in_EAX,8,uVar2);
        unaff_ESI[1] = iVar3;
        if (param_2 != 0) {
          FUN_00401420();
        }
      }
      else {
        uVar2 = FUN_0059af90();
        iVar3 = FUN_0059ad80(in_EAX,8,uVar2);
        unaff_ESI[1] = iVar3;
      }
    }
    else {
      unaff_ESI[1] = DAT_0075e7a4;
      unaff_ESI[4] = 1;
      DAT_0075e7a8 = 1;
    }
    if (unaff_ESI[1] == 0) {
      pbVar1 = (byte *)((int)unaff_ESI + *(int *)(*unaff_ESI + 4) + 7);
      *pbVar1 = *pbVar1 | 0x40;
    }
  }
  return;
}

