// FUN_005a6ea0 at 005a6ea0

undefined4 FUN_005a6ea0(undefined4 param_1)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if (*(int *)(in_EAX + 0x30) != 0) {
    FUN_005a6bb0();
    uVar1 = FUN_0041d288();
    return uVar1;
  }
  puVar2 = (undefined4 *)FUN_005a8d40(param_1);
  puVar4 = *(undefined4 **)(in_EAX + 0x10);
  if (puVar4 != *(undefined4 **)(in_EAX + 0x14)) {
    do {
      uVar1 = *puVar4;
      iVar3 = FUN_005cbe06(uVar1,param_1);
      if (iVar3 == 0) {
        *(undefined4 *)(in_EAX + 0x30) = uVar1;
        FUN_005a9f20();
        break;
      }
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)(in_EAX + 0x14));
  }
  if (*(int *)(in_EAX + 0x30) == 0) {
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar5 = DAT_0075e73c != 0;
    if (bVar5) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0xa4,8);
    if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar5) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_005a9310(iVar3,param_1,in_EAX,puVar2,0,0,0x3f800000,0x3f800000,0);
    }
    *(undefined4 *)(in_EAX + 0x30) = uVar1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(*(undefined4 *)(in_EAX + 0x30));
  }
  return 1;
}

