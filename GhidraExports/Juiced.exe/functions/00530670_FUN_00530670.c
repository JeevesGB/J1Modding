// FUN_00530670 at 00530670

void FUN_00530670(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *in_EAX;
  int unaff_EBX;
  int iVar3;
  
  if (param_2 != 0) {
    in_EAX[1] = &DAT_006f88c4;
    in_EAX[0x33] = &PTR_FUN_006ee1bc;
    in_EAX[0x34] = 1;
  }
  iVar2 = DAT_0075e02c;
  *in_EAX = &PTR_LAB_006f88d0;
  iVar1 = DAT_007181d4;
  *(undefined ***)(*(int *)(in_EAX[1] + 4) + 4 + (int)in_EAX) = &PTR_LAB_006f88cc;
  iVar3 = iVar2 + 1;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x26] = 0;
  in_EAX[0x27] = 0;
  in_EAX[0x28] = iVar2;
  if (iVar2 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x29] = 0;
  DAT_0075e02c = iVar2 + 2;
  in_EAX[0x2b] = 0;
  in_EAX[0x2c] = 0x461c4000;
  in_EAX[0x2d] = 0;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x2f] = 0;
  in_EAX[0x30] = 0;
  in_EAX[0x31] = iVar3;
  if (iVar3 == iVar1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[0x32] = 0;
  in_EAX[2] = param_1;
  in_EAX[3] = unaff_EBX;
  if (unaff_EBX != 0) {
    *(int *)(unaff_EBX + 4) = *(int *)(unaff_EBX + 4) + 1;
  }
  in_EAX[4] = 0;
  in_EAX[6] = 0;
  in_EAX[7] = 0;
  in_EAX[8] = 0;
  in_EAX[9] = 0;
  in_EAX[0x2a] = 0;
  in_EAX[0x1c] = 0;
  in_EAX[0x1a] = 0;
  in_EAX[0x20] = 0;
  in_EAX[0x1e] = 0;
  in_EAX[0x10] = 0;
  in_EAX[0xf] = 0;
  in_EAX[0xe] = 0;
  in_EAX[0x24] = 0;
  in_EAX[0x22] = 0;
  in_EAX[0x14] = 0;
  in_EAX[0x13] = 0;
  in_EAX[0x12] = 0;
  in_EAX[0x18] = 0x41880000;
  in_EAX[0x17] = 0x41880000;
  in_EAX[0x16] = 0x41880000;
  in_EAX[0x1b] = 0xbf800000;
  in_EAX[0x1f] = 0xbf800000;
  in_EAX[0xc] = 0x437f0000;
  in_EAX[0xb] = 0x437f0000;
  in_EAX[10] = 0x437f0000;
  in_EAX[0x23] = 0x3f800000;
  *(int *)(in_EAX[2] + 4) = *(int *)(in_EAX[2] + 4) + 1;
  return;
}

