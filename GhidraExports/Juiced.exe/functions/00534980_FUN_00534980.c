// FUN_00534980 at 00534980

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_00534980(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  uint *puVar5;
  undefined4 unaff_EBP;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int unaff_EDI;
  bool bVar9;
  int unaff_retaddr;
  int *piStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  int iStack_9c;
  undefined1 auStack_98 [12];
  int local_8c [10];
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [56];
  int local_24 [2];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  uint *puStack_c;
  int *piStack_8;
  undefined4 local_4;
  
  piStack_b0 = (int *)0x20;
  piStack_b4 = local_24;
  local_4 = DAT_0070374c;
  uStack_b8 = 0x5349af;
  local_8c[0] = param_2;
  (**(code **)*param_1)();
  uStack_b8 = 0x40;
  piStack_bc = local_8c;
  (**(code **)*param_1)();
  (**(code **)*param_1)(auStack_98,4);
  puVar5 = puStack_c;
  if (unaff_EBX == 0) {
    (**(code **)*param_1)(auStack_5c,0x20);
    piStack_bc = (int *)0x0;
    iVar3 = FUN_005cbe06(auStack_64,&DAT_006f3088);
    piVar8 = (int *)0x0;
    if ((iVar3 != 0) &&
       (iVar3 = FUN_00554610(param_3 != 0,auStack_64,&piStack_bc), piVar8 = piStack_bc, iVar3 == 0))
    {
      return 0;
    }
    iVar3 = FUN_00556390(&piStack_bc);
    piVar6 = piStack_b4;
    if (iVar3 == 0) {
      thunk_FUN_00419ca3();
      return 0;
    }
    FUN_00554b40(piStack_b4,piVar8);
    if (piVar8 != (int *)0x0) {
      thunk_FUN_00419ca3();
    }
    piStack_b0 = piVar6 + 1;
    FUN_00534800();
    piVar8 = piStack_b0;
    piVar7 = &iStack_9c;
    piVar6 = piVar6 + 2;
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar6 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_00534170();
    *puStack_c = -(uint)(piStack_b4 != (int *)0x0) & (uint)piVar8;
    puVar5 = puStack_c;
    if (unaff_retaddr != 0) {
      FUN_00534310();
      puVar5 = puStack_c;
    }
  }
  else if (unaff_EBX == 2) {
    if (param_2 == 0) {
      FUN_00534f40();
    }
    else {
      puVar2 = (undefined4 *)FUN_0059af90();
      bVar9 = DAT_0075e73c != 0;
      if (bVar9) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar3 = (**(code **)(*(int *)*puVar2 + 4))(200,8);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar9) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar3 == 0) {
        piStack_b0 = (int *)0x0;
      }
      else {
        piStack_b0 = (int *)FUN_005c9b40(1);
      }
      piVar8 = piStack_b0;
      puVar2 = (undefined4 *)(*(int *)(*piStack_b0 + 4) + (int)piStack_b0);
      if ((*(byte *)(*(int *)(*piStack_b0 + 4) + 7 + (int)piStack_b0) & 0x40) != 0) {
        puVar2[1] = puVar2[1] + -1;
        uVar1 = puVar2[1];
        if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
          if ((int)uVar1 < 0) {
            (**(code **)*puVar2)(0);
          }
          else {
            (**(code **)*puVar2)(1);
          }
        }
      }
      piVar6 = &iStack_9c;
      for (iVar3 = 0xc; piVar8 = piVar8 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar8 = *piVar6;
        piVar6 = piVar6 + 1;
      }
      FUN_00534170();
      piVar8 = piStack_b0;
      FUN_00534800();
      *puStack_c = (uint)piVar8;
      puVar5 = puStack_c;
    }
    if (unaff_retaddr != 0) {
      FUN_00534310();
    }
    (**(code **)*param_1)(&piStack_b4,4);
    if (piStack_b4 != (int *)0x0) {
      uVar4 = FUN_0059b110(&stack0xffffff54);
      uVar4 = FUN_0059ad80(piStack_b4,8,uVar4);
      if (unaff_EDI != 0) {
        FUN_00401420();
      }
      (**(code **)*param_1)(uVar4,piStack_b4);
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))(unaff_EBP,*puVar5,uVar4,0,0);
      }
      FUN_0059ade0();
    }
  }
  (**(code **)*param_1)(&stack0xffffff58,4);
  piVar8 = (int *)0x0;
  if (piStack_b0 != (int *)0x0) {
    do {
      iVar3 = FUN_00534980(uStack_1c,uStack_18,&piStack_b4,uStack_10,puStack_c,*puVar5);
      if (iVar3 == 0) {
        piVar6 = (int *)*puVar5;
        iVar3 = *(int *)(*piVar6 + 4);
        piVar8 = (int *)(iVar3 + 4 + (int)piVar6);
        *piVar8 = *piVar8 + -1;
        puVar2 = (undefined4 *)(iVar3 + (int)piVar6);
        uVar1 = puVar2[1];
        if (((uVar1 & 0xfffffff) != 0) && ((uVar1 & 0x40000000) == 0)) {
          return 0;
        }
        if (-1 < (int)uVar1) {
          (**(code **)*puVar2)(1);
          return 0;
        }
        (**(code **)*puVar2)(0);
        return 0;
      }
      iVar3 = *(int *)(*piStack_b4 + 4);
      piVar6 = (int *)(iVar3 + 4 + (int)piStack_b4);
      *piVar6 = *piVar6 + -1;
      puVar2 = (undefined4 *)(iVar3 + (int)piStack_b4);
      uVar1 = puVar2[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      piVar8 = (int *)((int)piVar8 + 1);
    } while (piVar8 < piStack_b0);
  }
  return 1;
}

