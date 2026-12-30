// FUN_005c2b20 at 005c2b20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_005c2b20(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  puVar2 = (undefined4 *)FUN_0059af90();
  iVar3 = DAT_0075dc2c * 4;
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar3 = (**(code **)(*(int *)*puVar2 + 4))(iVar3,8);
  uVar7 = 0;
  if (iVar3 != 0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    uStack_24 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uVar5 = 0;
    uStack_14 = 0;
    uStack_2c = 0xb4;
    puStack_20 = &stack0xffffffbc;
    uStack_10 = 0;
    uStack_30 = 0x24;
    uStack_28 = 0x80;
    iVar6 = iVar3;
    if (DAT_0075dc2c != 0) {
      do {
        iVar4 = (**(code **)(*DAT_0075e838 + 0xc))(DAT_0075e838,&uStack_30,iVar6,0);
        if (-1 < iVar4) {
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 4;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < DAT_0075dc2c);
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      do {
        piVar1 = *(int **)(iVar3 + uVar5 * 4);
        (**(code **)(*piVar1 + 8))(piVar1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar7);
    }
    FUN_0059ade0();
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

