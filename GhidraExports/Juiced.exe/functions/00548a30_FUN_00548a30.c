// FUN_00548a30 at 00548a30

void FUN_00548a30(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined1 *puStack_34;
  char *pcStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  if (param_3 != 0) {
    uStack_24 = 9;
    iStack_28 = DAT_0079d5e8;
    iStack_2c = DAT_0079d5e8;
    pcStack_30 = (char *)param_2;
    puStack_34 = (undefined1 *)0x548a5d;
    FUN_0051ee10();
    puStack_34 = auStack_c;
    (**(code **)(**(int **)(param_1 + 0x48) + 4))();
    (**(code **)(**(int **)(param_1 + 0x38) + 4))(0,uStack_10);
    thunk_FUN_00419ca3();
    FUN_0054c700(*(undefined4 *)(param_1 + 0x9334),param_1 + 0x933c);
    puStack_34 = (undefined1 *)(float)DAT_0079d5e8;
    iStack_2c = 0;
    iStack_28 = 0;
    if (DAT_0079d5e8 < 0) {
      puStack_34 = (undefined1 *)((float)puStack_34 + 4.2949673e+09);
    }
    pcStack_30 = puStack_34;
    FUN_00511b00(unaff_ESI,&iStack_2c,&puStack_34,(int *)(param_1 + 0x9340),
                 *(undefined4 *)(param_1 + 0x48));
    FUN_005115d0();
    *(undefined4 *)(*(int *)(param_1 + 0x9340) + 0xc) = 0;
    return;
  }
  uStack_24 = 0;
  iStack_28 = 0x548b14;
  (**(code **)(**(int **)(param_1 + 0x38) + 4))();
  puVar2 = *(undefined4 **)(param_1 + 0x9340);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        iStack_28 = 0;
        iStack_2c = 0x548b3e;
        (**(code **)*puVar2)();
      }
      else {
        iStack_28 = 1;
        iStack_2c = 0x548b46;
        (**(code **)*puVar2)();
      }
    }
    *(undefined4 *)(param_1 + 0x9340) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x933c);
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar4);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        iStack_28 = 0;
        iStack_2c = 0x548b7e;
        (**(code **)*puVar2)();
      }
      else {
        iStack_28 = 1;
        iStack_2c = 0x548b86;
        (**(code **)*puVar2)();
      }
    }
    *(undefined4 *)(param_1 + 0x933c) = 0;
  }
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 != 0) {
    iVar5 = *(int *)(*(int *)(iVar4 + 4) + 4);
    piVar1 = (int *)(iVar5 + 8 + iVar4);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar5 + 4 + iVar4);
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        iStack_28 = 0;
        iStack_2c = 0x548bc2;
        (**(code **)*puVar2)();
      }
      else {
        iStack_28 = 1;
        iStack_2c = 0x548bca;
        (**(code **)*puVar2)();
      }
      iStack_2c = 0;
      pcStack_30 = "ref=m_pRendTarg->release(); != 0 (%d)";
      puStack_34 = (undefined1 *)0x548bd5;
      FUN_0059ad40();
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  return;
}

