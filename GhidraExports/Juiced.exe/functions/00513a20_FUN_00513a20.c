// FUN_00513a20 at 00513a20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00513a20(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  bool bVar4;
  
  do {
    while( true ) {
      (**(code **)(**(int **)(unaff_EBX + 2000) + 0x40))
                (*(int **)(unaff_EBX + 2000),unaff_EBX + 0x198);
      if ((DAT_0075e14c != (int *)0x0) &&
         (puVar1 = (undefined4 *)(**(code **)(*DAT_0075e14c + 0x18))(), puVar1[8] != 0)) {
        if (DAT_0075e10c != 0) {
          FUN_0059ad40("%s end\n",puVar1[0xd]);
        }
        puVar1[8] = 0;
        (**(code **)(*(int *)puVar1[2] + 0x110))((int *)puVar1[2]);
        (**(code **)(*(int *)puVar1[2] + 0x114))((int *)puVar1[2]);
        if (*(int *)(puVar1[7] + 0x2c) != 0) {
          (**(code **)(*(int *)*puVar1 + 0x178))((int *)*puVar1,0,&DAT_0079ace8,0x34);
        }
      }
      DAT_00718538 = 0x10009;
      DAT_0075e14c = (int *)0x0;
      if (DAT_0075e158 != (code *)0x0) {
        (*DAT_0075e158)();
      }
      if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
        (**(code **)(*DAT_0075e148 + 0x10))();
      }
      _DAT_00759bb0 = 0xfefefefe;
      _DAT_00759bb4 = 0xfefefefe;
      _DAT_00759bb8 = 0xfefefefe;
      _DAT_00759bbc = 0xfefefefe;
      puVar1 = &DAT_00759bc0;
      for (iVar3 = 0xd2; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = 0xfefefefe;
        puVar1 = puVar1 + 1;
      }
      puVar1 = &DAT_00759f08;
      for (iVar3 = 0x84; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = 0xfefefefe;
        puVar1 = puVar1 + 1;
      }
      puVar1 = &DAT_0075a118;
      for (iVar3 = 0x54; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = 0xfefefefe;
        puVar1 = puVar1 + 1;
      }
      _DAT_0075a26c = 0xfefefefe;
      _DAT_0075a268 = 0x7efefefe;
      _DAT_0075a270 = 0x7efefefe;
      DAT_0075e148 = (int *)0xffffffff;
      iVar3 = (**(code **)(**(int **)(unaff_EBX + 2000) + 0x10))(*(int **)(unaff_EBX + 2000));
      if (iVar3 != 0) break;
      FUN_0059ad40("zero texMem (hr=%x)\n",param_1);
      Sleep(0x10);
    }
  } while (param_1 != 0);
  if (DAT_0079d604 != 0) {
    FUN_0051ea90(unaff_EBX,1);
    FUN_0051ea90(unaff_EBX,1);
  }
  FUN_0051efc0(1);
  thunk_FUN_0041d26a(1);
  FUN_0051ea90(unaff_EBX,1);
  thunk_FUN_0041d26a(1);
  FUN_00548860(unaff_EBX);
  *(undefined4 *)(unaff_EBX + 0x220) = 1;
  FUN_0051bd80();
  FUN_0051bc70();
  puVar1 = (undefined4 *)FUN_0059af90();
  bVar4 = DAT_0075e73c != 0;
  if (bVar4) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar1 + 4))(0x24,8);
  if (iVar3 != 0) {
    if (bVar4) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0051f330(iVar3,unaff_EBX);
    }
    *(undefined4 *)(unaff_EBX + 0x224) = uVar2;
    FUN_00540330();
    FUN_00511be0();
    FUN_00513cc0();
    _DAT_00721ea0 = 0xbf800000;
    FUN_00519050();
    if ((DAT_0075e1a0 != 0) && (DAT_0075e1bc != 0)) {
      FUN_0055b210(0,0x100);
      DAT_0075e1bc = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

