// FUN_005c2c60 at 005c2c60

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005c2c60(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint unaff_EBX;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0079d998 != 0) {
    return DAT_0079d994;
  }
  uStack_40 = FUN_005c2b20();
  puVar1 = (undefined4 *)FUN_0059af90();
  iVar2 = DAT_0075dc2c * 4;
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar1 + 4))(iVar2,8);
  uVar5 = 0;
  if (puVar1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar6) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  uStack_24 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_2c = 0x400b0;
  uStack_14 = 0;
  puStack_20 = &uStack_44;
  uVar3 = 0;
  uStack_10 = 0;
  uStack_30 = 0x24;
  uStack_44 = 1;
  uStack_42 = 1;
  uStack_36 = 0x10;
  uStack_40 = 0x5622;
  uStack_38 = 2;
  uStack_3c = 0xac44;
  uStack_34 = 0;
  uStack_28 = 0x80;
  bVar6 = false;
  puVar4 = puVar1;
  if (unaff_EBX != 0) {
    do {
      if (bVar6) break;
      iVar2 = (**(code **)(*DAT_0075e838 + 0xc))(DAT_0075e838,&uStack_30,puVar4,0);
      if (-1 < iVar2) {
        uVar5 = uVar5 + 1;
        (**(code **)(*(int *)*puVar4 + 0x3c))((int *)*puVar4,0xffffd8f0);
        iVar2 = (**(code **)(*(int *)*puVar4 + 0x30))((int *)*puVar4,0,8,2);
        if (iVar2 != 0) {
          bVar6 = true;
        }
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < unaff_EBX);
  }
  uVar3 = 0;
  if (uVar5 != 0) {
    do {
      (**(code **)(*(int *)puVar1[uVar3] + 8))((int *)puVar1[uVar3]);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar5);
  }
  FUN_0059ade0();
  DAT_0079d998 = 1;
  DAT_0079d994 = (uint)!bVar6;
  return (uint)!bVar6;
}

