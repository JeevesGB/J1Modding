// FUN_004e6639 at 004e6639

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e6639(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *unaff_EDI;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  
  uVar6 = 0;
  if (((unaff_EDI != (int *)0x0) && (DAT_0075df6c != 0)) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
    if ((_DAT_007a175c & 1) == 0) {
      _DAT_007a175c = _DAT_007a175c | 1;
      iVar4 = DAT_0075e02c + 1;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      DAT_007a174c = (undefined4 *)0x0;
      DAT_007a1750 = (undefined4 *)0x0;
      _DAT_007a1754 = DAT_0075e02c;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      DAT_007a1758 = (undefined4 *)0x0;
      DAT_0075e02c = iVar4;
      _atexit((_func_4879 *)&LAB_006c76f0);
      unaff_EDI = DAT_0075df64;
    }
    param_2 = (undefined4 *)FUN_005a3c90(4);
    iVar4 = DAT_0075df70;
    bVar1 = 8 < DAT_0075df70;
    *param_2 = 1;
    param_2[1] = 1;
    param_2[2] = 0;
    param_2[3] = 1;
    param_2[4] = (uint)bVar1;
    if (DAT_007a1750 == DAT_007a1758) {
      FUN_00596120(DAT_007a1750,&param_2,1,1);
      iVar4 = DAT_0075df70;
      unaff_EDI = DAT_0075df64;
    }
    else {
      if (DAT_007a1750 != (undefined4 *)0x0) {
        *DAT_007a1750 = param_2;
      }
      DAT_007a1750 = DAT_007a1750 + 1;
    }
    if ((unaff_EDI == (int *)0x0) || (DAT_0075df68 != 1)) {
      pwVar8 = L"Arcade";
      puVar7 = (undefined4 *)&DAT_00727cec;
    }
    else {
      pwVar8 = L"Career";
      puVar7 = &DAT_00727ca4;
    }
    (**(code **)(*unaff_EDI + 0xc))(puVar7,8 < iVar4,pwVar8);
    if (((DAT_0075df64 == (int *)0x0) || (DAT_0075df68 != 1)) || (DAT_00727ce0 == 0)) {
      iVar4 = *DAT_0075df64;
      iVar2 = thunk_FUN_0106ab70((int)DAT_007a1750 - (int)DAT_007a174c >> 2,DAT_007a174c,
                                 DAT_0075df70 < 9);
      iVar5 = 6;
    }
    else {
      iVar4 = *DAT_0075df64;
      iVar2 = thunk_FUN_0106ab70((int)DAT_007a1750 - (int)DAT_007a174c >> 2,DAT_007a174c,
                                 DAT_0075df70 < 9);
      iVar5 = 2;
    }
    uVar3 = thunk_FUN_0106ab70(iVar5 - iVar2);
    (**(code **)(iVar4 + 8))(uVar3);
    if ((int)DAT_007a1750 - (int)DAT_007a174c >> 2 != 0) {
      do {
        FUN_005a3e80();
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((int)DAT_007a1750 - (int)DAT_007a174c >> 2));
    }
    DAT_007a1750 = DAT_007a174c;
  }
  return;
}

