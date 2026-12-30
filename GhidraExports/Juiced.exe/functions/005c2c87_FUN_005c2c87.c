// FUN_005c2c87 at 005c2c87

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005c2c87(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint unaff_EBX;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  bool bVar6;
  undefined2 uStack0000000e;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  
  FUN_005c2b20();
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
  in_stack_00000020 = 0;
  in_stack_00000018 = 0x400b0;
  uVar3 = 0;
  in_stack_00000014 = 0x24;
  uStack0000000e = 0x10;
  in_stack_0000001c = 0x80;
  bVar6 = false;
  puVar4 = puVar1;
  if (unaff_EBX != 0) {
    do {
      if (bVar6) break;
      iVar2 = (**(code **)(*DAT_0075e838 + 0xc))(DAT_0075e838,&stack0x00000014,puVar4,0);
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
  return;
}

