// FUN_00423680 at 00423680

void FUN_00423680(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *unaff_EBX;
  bool bVar7;
  
  FUN_0041b6c0(unaff_EBX,in_EAX);
  iVar2 = DAT_0075e02c;
  iVar4 = DAT_007181d4;
  bVar7 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_EBX = &PTR_FUN_006ee1c0;
  if (bVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[9] = 0;
  unaff_EBX[10] = 0;
  unaff_EBX[0xb] = iVar2;
  if (iVar2 == iVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0xc] = 0;
  unaff_EBX[0xd] = 0;
  unaff_EBX[0xf] = 0;
  unaff_EBX[0x10] = 0;
  if (param_1 != 0) {
    uVar3 = thunk_FUN_0105b450();
    unaff_EBX[0xd] = uVar3;
    iVar4 = thunk_FUN_0105b450();
    if (iVar4 != 0) {
      iVar4 = thunk_FUN_01060b10();
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        iVar4 = thunk_FUN_01060b10();
        uVar3 = *(undefined4 *)(iVar4 + 8);
      }
      unaff_EBX[0xf] = uVar3;
    }
    iVar4 = thunk_FUN_0105b450();
    if (iVar4 != 0) {
      iVar4 = thunk_FUN_01060b10();
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        iVar4 = thunk_FUN_01060b10();
        uVar3 = *(undefined4 *)(iVar4 + 8);
      }
      unaff_EBX[0x10] = uVar3;
    }
  }
  uVar1 = unaff_EBX[8];
  uVar5 = 0;
  unaff_EBX[0xe] = 0;
  if (0 < (int)uVar1) {
    do {
      uVar6 = uVar5;
      if (uVar1 <= uVar5) {
        uVar6 = uVar1 - 1;
      }
      uVar5 = uVar5 + 1;
      unaff_EBX[0xe] = *(float *)(*(int *)(unaff_EBX[2] + uVar6 * 4) + 0x20) + (float)unaff_EBX[0xe]
      ;
    } while ((int)uVar5 < (int)unaff_EBX[8]);
  }
  return;
}

