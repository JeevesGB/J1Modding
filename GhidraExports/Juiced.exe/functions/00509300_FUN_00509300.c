// FUN_00509300 at 00509300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00509300(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_28;
  float fStack_20;
  float fStack_18;
  
  if ((*(int *)(param_1 + 0x5c) != 0) && (0.1 <= DAT_0079d620)) {
    thunk_FUN_01062030();
    FUN_0050cac0(0x43fa0000);
    if (DAT_0075e0bc != 0) {
      uVar8 = *(undefined4 *)(param_1 + 0xe4);
      uVar9 = 0;
      local_28 = 0xffff0000;
      uVar3 = (**(code **)(*param_2 + 0x24))(uVar8,0xffff0000,0);
      FUN_005112c0(uVar3,uVar8,local_28,uVar9);
    }
    FUN_005341c0();
    FUN_00407de0();
    if ((DAT_007246f8 == 0) ||
       (fStack_20 * fStack_20 + fStack_18 * fStack_18 <=
        *(float *)(*(int *)(param_1 + 0x40) + 0x150) * 6.0)) {
      if (DAT_0075e0bc != 0) {
        uVar8 = *(undefined4 *)(param_1 + 0xe4);
        uVar9 = 0;
        local_28 = 0xffffff00;
        uVar3 = (**(code **)(*param_2 + 0x24))(uVar8,0xffffff00,0);
        FUN_005112c0(uVar3,uVar8,local_28,uVar9);
      }
      if (DAT_00718208 == 0) {
        FUN_00509040(param_1,*(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc4));
      }
      else {
        EnterCriticalSection(DAT_00777a0c);
        _DAT_007a1e60 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 0xc4);
        _DAT_007a1e5c = param_1;
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
        _DAT_007a1e54 = &LAB_005092e0;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_0079d594);
        FUN_005a0840(1);
        LeaveCriticalSection(DAT_00777a0c);
      }
      if (*(int *)(param_1 + 0x104 + (*(uint *)(param_1 + 0x15c) & 1) * 0x2c) != 0) {
        FUN_00523a10();
        EnterCriticalSection(DAT_00777a08);
        uVar4 = *(uint *)(param_1 + 0x15c) & 1;
        piVar1 = (int *)(param_1 + 0x104 + uVar4 * 0x2c);
        if (*(int *)(param_1 + 0x104 + uVar4 * 0x2c) != 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x168) + 0x24) = 1;
          puVar5 = (undefined4 *)FUN_0051bf30(0);
          puVar7 = (undefined4 *)piVar1[9];
          for (uVar4 = (uint)(*(int *)(param_1 + 0x164) * 0x18) >> 2; uVar4 != 0; uVar4 = uVar4 - 1)
          {
            *puVar5 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar5 = puVar5 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar7;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
          FUN_0051bfb0();
          piVar2 = *(int **)(*(int *)(param_1 + 0x44) + 2000);
          (**(code **)(*piVar2 + 0xe4))(piVar2,0x16,1);
          iVar6 = *piVar1;
          FUN_005083e0(**(undefined4 **)(param_1 + 0x160),4,iVar6 * 4,iVar6);
        }
        LeaveCriticalSection(DAT_00777a08);
        if (DAT_0075e0bc != 0) {
          FUN_0050cc30(0xff373700);
        }
      }
    }
    return 1;
  }
  return 1;
}

