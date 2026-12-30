// FUN_004eec40 at 004eec40

undefined4 * FUN_004eec40(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_EAX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  uint local_14;
  
  puVar5 = param_1;
  FUN_00535a70(param_1);
  iVar4 = DAT_0075e02c;
  iVar9 = DAT_007181d4;
  iVar8 = DAT_0075e02c + 1;
  bVar10 = DAT_0075e02c == DAT_007181d4;
  *puVar5 = &PTR_FUN_006f5730;
  if (bVar10) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar5[0x39] = 0;
  puVar5[0x3a] = 0;
  puVar5[0x3b] = iVar4;
  if (iVar4 == iVar9) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar4 + 2;
  puVar5[0x3c] = 0;
  if (iVar8 == iVar9) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar5[0x3d] = 0;
  puVar5[0x3e] = 0;
  puVar5[0x3f] = iVar8;
  if (iVar8 == iVar9) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar5[0x40] = 0;
  puVar5[0x2b] = *(undefined4 *)(in_EAX + 0xac);
  puVar5[0x2c] = *(undefined4 *)(in_EAX + 0xb0);
  puVar5[0x2d] = *(undefined4 *)(in_EAX + 0xb4);
  puVar5[0x2e] = *(undefined4 *)(in_EAX + 0xb8);
  puVar5[0x2f] = *(undefined4 *)(in_EAX + 0xbc);
  puVar5[0x30] = *(undefined4 *)(in_EAX + 0xc0);
  puVar5[0x31] = *(undefined4 *)(in_EAX + 0xc4);
  puVar5[0x32] = *(undefined4 *)(in_EAX + 200);
  puVar5[0x33] = *(undefined4 *)(in_EAX + 0xcc);
  puVar5[0x34] = *(undefined4 *)(in_EAX + 0xd0);
  puVar5[0x35] = *(undefined4 *)(in_EAX + 0xd4);
  uVar1 = *(undefined4 *)(in_EAX + 0xdc);
  uVar2 = *(undefined4 *)(in_EAX + 0xd8);
  puVar5[0x38] = *(undefined4 *)(in_EAX + 0xe0);
  puVar5[0x37] = uVar1;
  puVar5[0x36] = uVar2;
  local_14 = 0;
  if (*(int *)(in_EAX + 0xf8) - *(int *)(in_EAX + 0xf4) >> 2 != 0) {
    do {
      if (local_14 < (uint)(*(int *)(in_EAX + 0xf8) - *(int *)(in_EAX + 0xf4) >> 2)) {
        iVar9 = *(int *)(*(int *)(in_EAX + 0xf4) + local_14 * 4);
      }
      else {
        iVar9 = 0;
      }
      if (*(int *)(iVar9 + 0x38) == 0) {
        puVar6 = (undefined4 *)FUN_0059af90();
        bVar10 = DAT_0075e73c != 0;
        if (bVar10) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 4))(0x3c,8);
        if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar10) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          FUN_004f8b60();
          *puVar6 = &PTR_LAB_006f5cc0;
          puVar6[0xe] = 0;
        }
        puVar7 = (undefined4 *)puVar5[0x3e];
        param_1 = puVar6;
        if (puVar7 == (undefined4 *)puVar5[0x40]) {
LAB_004eef48:
          FUN_00596120(puVar7,&param_1,1,1);
        }
        else {
          if (puVar7 == (undefined4 *)0x0) goto LAB_004eee8b;
          *puVar7 = puVar6;
          puVar5[0x3e] = puVar5[0x3e] + 4;
        }
      }
      else if (*(int *)(iVar9 + 0x38) == 1) {
        puVar6 = (undefined4 *)FUN_0059af90();
        bVar10 = DAT_0075e73c != 0;
        if (bVar10) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 4))(0x4c,8);
        if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar10) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          FUN_004f8b60();
          *puVar6 = &PTR_LAB_006f5cc0;
          puVar6[0xf] = *(undefined4 *)(iVar9 + 0x3c);
          puVar6[0x10] = *(undefined4 *)(iVar9 + 0x40);
          puVar6[0x11] = *(undefined4 *)(iVar9 + 0x44);
          puVar6[0xe] = 1;
          fVar3 = SQRT((float)puVar6[0x11] * (float)puVar6[0xf]) * (float)puVar6[0x10];
          puVar6[0x12] = fVar3 + fVar3;
        }
        puVar7 = (undefined4 *)puVar5[0x3e];
        param_1 = puVar6;
        if (puVar7 == (undefined4 *)puVar5[0x40]) goto LAB_004eef48;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = puVar6;
        }
LAB_004eee8b:
        puVar5[0x3e] = puVar5[0x3e] + 4;
      }
      local_14 = local_14 + 1;
    } while (local_14 < (uint)(*(int *)(in_EAX + 0xf8) - *(int *)(in_EAX + 0xf4) >> 2));
  }
  return puVar5;
}

