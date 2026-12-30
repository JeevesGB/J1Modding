// FUN_00435a30 at 00435a30

undefined4 * __fastcall FUN_00435a30(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *local_c;
  uint local_8;
  undefined4 local_4;
  
  local_4 = param_2;
  if (param_1[0x23] == 0) {
    FUN_00556390(&local_8);
    iVar2 = param_1[0x29];
    if (iVar2 != 0) {
      EnterCriticalSection(DAT_0079d2b0);
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      LeaveCriticalSection(DAT_0079d2b0);
      FUN_00554b40(local_8,iVar2);
      thunk_FUN_00419ca3();
    }
    *(uint *)(local_8 + 0xc0) = *(uint *)(local_8 + 0xc0) | 1;
    local_c = (undefined4 *)(local_8 + 4);
  }
  else {
    FUN_00534f40();
  }
  iVar2 = 0xc;
  puVar3 = param_1;
  puVar6 = local_c;
  while( true ) {
    puVar6 = puVar6 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar6 = *puVar3;
  }
  FUN_00534170();
  FUN_00534800();
  local_8 = 0;
  do {
    while( true ) {
      piVar5 = (int *)param_1[0x21];
      piVar1 = (int *)*piVar5;
      uVar4 = 0;
      if (piVar1 == piVar5) {
        return local_c;
      }
      do {
        piVar1 = (int *)*piVar1;
        uVar4 = uVar4 + 1;
      } while (piVar1 != piVar5);
      if (uVar4 <= local_8) {
        return local_c;
      }
      uVar4 = 0;
      for (puVar3 = *(undefined4 **)param_1[0x21]; puVar3 != (undefined4 *)param_1[0x21];
          puVar3 = (undefined4 *)*puVar3) {
        uVar4 = uVar4 + 1;
      }
      if (uVar4 < local_8) {
        piVar5 = (int *)0x0;
      }
      else {
        puVar3 = *(undefined4 **)param_1[0x21];
        for (uVar4 = local_8; uVar4 != 0; uVar4 = uVar4 - 1) {
          puVar3 = (undefined4 *)*puVar3;
        }
        piVar5 = (int *)((int)puVar3[2] + *(int *)(*(int *)puVar3[2] + 4) + 4);
        *piVar5 = *piVar5 + 1;
        piVar5 = (int *)puVar3[2];
      }
      piVar1 = (int *)FUN_00435a30();
      FUN_00534310();
      puVar3 = (undefined4 *)(*(int *)(*piVar5 + 4) + (int)piVar5);
      puVar3[1] = puVar3[1] + -1;
      uVar4 = puVar3[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar3)(0);
        }
        else {
          (**(code **)*puVar3)(1);
        }
      }
      iVar2 = *(int *)(*piVar1 + 4);
      piVar5 = (int *)(iVar2 + 4 + (int)piVar1);
      *piVar5 = *piVar5 + -1;
      uVar4 = *(uint *)(iVar2 + 4 + (int)piVar1);
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) break;
LAB_00435bc9:
      local_8 = local_8 + 1;
    }
    if (-1 < (int)uVar4) {
      (*(code *)**(undefined4 **)(iVar2 + (int)piVar1))(1);
      goto LAB_00435bc9;
    }
    (*(code *)**(undefined4 **)(iVar2 + (int)piVar1))(0);
    local_8 = local_8 + 1;
  } while( true );
}

