// FUN_00593df0 at 00593df0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

undefined4 * __thiscall FUN_00593df0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  undefined4 uStack_34;
  int local_2c [2];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  uVar5 = 0;
  local_4 = DAT_0070374c;
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d298);
  }
  local_2c[0] = *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2;
  local_20 = FUN_00593ab0(param_2,local_2c + 1,&param_2,local_24);
  local_18 = 0;
  local_1c = 0;
  local_10 = 0;
  iVar4 = *(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x48);
  piVar6 = (int *)(param_1 + 0x48);
  local_14 = 0;
  iVar3 = iVar4 >> 0x1f;
  local_c = 0;
  local_8 = 0;
  if (iVar4 / 0x28 + iVar3 != iVar3) {
    piVar7 = (int *)(*piVar6 + 4);
    do {
      if (local_2c[1] == *piVar7) {
        FUN_0059ade0();
        puVar2 = (undefined4 *)FUN_0059b040(&param_2);
        bVar8 = DAT_0075e73c != 0;
        if (bVar8) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0xc,8);
        if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar8) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)0x0;
        }
        else {
          uVar1 = *(undefined4 *)(*piVar6 + uVar5 * 0x28);
          *puVar2 = &PTR_LAB_006fb588;
          puVar2[1] = unaff_EBP;
          puVar2[2] = uVar1;
          *(int *)(unaff_EBP + 4) = *(int *)(unaff_EBP + 4) + 1;
        }
        if (local_4 == 0) {
          if (param_1 != 0) {
            LeaveCriticalSection(DAT_0079d298);
          }
          return puVar2;
        }
        FUN_00401420();
        puVar2 = (undefined4 *)FUN_0040aa55();
        return puVar2;
      }
      uVar5 = uVar5 + 1;
      piVar7 = piVar7 + 10;
    } while (uVar5 < (uint)((*(int *)(param_1 + 0x4c) - *piVar6) / 0x28));
  }
  piVar7 = *(int **)(param_1 + 0x4c);
  if (piVar7 == *(int **)(param_1 + 0x54)) {
    FUN_00595fe0(piVar6,piVar7,local_2c,1,1);
  }
  else {
    if (piVar7 != (int *)0x0) {
      piVar6 = local_2c;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
    }
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 0x28;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x5c);
  param_2 = 0;
  if (puVar2 == *(undefined4 **)(param_1 + 100)) {
    FUN_00596120(puVar2,&param_2,1,1);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 4;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x6c);
  param_2 = 1;
  if (puVar2 == *(undefined4 **)(param_1 + 0x74)) {
    FUN_00596120(puVar2,&param_2,1,1);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 1;
    }
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 4;
  }
  puVar2 = (undefined4 *)FUN_0059b040(&param_2);
  bVar8 = DAT_0075e73c != 0;
  if (bVar8) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar2 = (undefined4 *)(**(code **)(*(int *)*puVar2 + 4))(0xc,8);
  if (puVar2 != (undefined4 *)0x0) {
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_LAB_006fb588;
      puVar2[1] = param_1;
      puVar2[2] = uStack_34;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    if (local_4 != 0) {
      FUN_00401420();
      local_4 = 0;
    }
    if (param_1 != 0) {
      LeaveCriticalSection(DAT_0079d298);
    }
    return puVar2;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

