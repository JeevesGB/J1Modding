// FUN_0041ddd6 at 0041ddd6

void __fastcall
FUN_0041ddd6(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 in_EAX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *unaff_EDI;
  bool bVar9;
  
  *unaff_EDI = in_EAX;
  iVar3 = DAT_007181d4;
  DAT_0075e02c = param_1 + 1;
  bVar9 = param_1 == DAT_007181d4;
  unaff_EDI[1] = 0;
  if (bVar9) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = param_1;
  if (param_1 != iVar3) {
    unaff_EDI[0x12] = 0;
    unaff_EDI[2] = param_2;
    if (param_2 != 0) {
      FUN_004080d0(param_2,0);
    }
    uVar5 = *(undefined4 *)(SUB_0075dc74 + 4);
    puVar6 = unaff_EDI + 5;
    iVar3 = FUN_00511b00(uVar5,param_4,param_5,puVar6,0);
    if (iVar3 != 0) {
      if (*(int *)(param_5 + 0xc) == 0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        piVar1 = (int *)(*(int *)(param_5 + 0xc) + 4);
        *piVar1 = *piVar1 + 1;
        puVar7 = *(undefined4 **)(param_5 + 0xc);
      }
      uVar8 = 0xffaac4dd;
      if (puVar7 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_00533cf0();
        uVar8 = *puVar4;
        puVar7[1] = puVar7[1] + -1;
        uVar2 = puVar7[1];
        if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
          if ((int)uVar2 < 0) {
            (**(code **)*puVar7)(0);
          }
          else {
            (**(code **)*puVar7)(1);
          }
        }
      }
      iVar3 = SUB_0075dc74;
      *(undefined4 *)(unaff_EDI[5] + 0xc) = uVar8;
      if (**(int **)(iVar3 + 0x6c) == 3) {
        *(undefined4 *)(unaff_EDI[5] + 0x20) = 0;
      }
      puVar7 = (undefined4 *)FUN_0059af90();
      bVar9 = DAT_0075e73c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar3 = (**(code **)(*(int *)*puVar7 + 4))(0x1f0,8);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar9) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00401760(uVar5,puVar6);
      }
      unaff_EDI[3] = uVar5;
      puVar6 = (undefined4 *)FUN_0059af90();
      bVar9 = DAT_0075e73c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar3 = (**(code **)(*(int *)*puVar6 + 4))(0x34,8);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar9) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar3 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_004085a0();
      }
      unaff_EDI[4] = uVar5;
      FUN_0041e0b0();
      unaff_EDI[0xb] = 0;
      unaff_EDI[10] = 0;
      unaff_EDI[9] = 0;
      FUN_0041ff50(unaff_EDI);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

