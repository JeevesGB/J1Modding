// FUN_0046b950 at 0046b950

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0046b950(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int unaff_EBX;
  bool bVar8;
  char **ppcVar9;
  undefined1 *puStack_164;
  char *pcStack_160;
  int *piStack_15c;
  undefined4 *puStack_158;
  char *pcStack_154;
  undefined1 *puStack_150;
  int iStack_14c;
  undefined1 auStack_134 [8];
  undefined1 local_12c [8];
  undefined1 auStack_124 [244];
  int iStack_30;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (((byte)DAT_0071d710 & 8) == 0) {
    _rand();
    param_1 = param_1 + 0x58;
    FUN_0059c000();
    iStack_14c = FUN_005ba0b0();
    if (iStack_14c == 0) {
      puStack_158 = *(undefined4 **)(SUB_0075dc74 + 0xc);
      puStack_150 = local_12c;
      pcStack_154 = "audio";
      piStack_15c = (int *)0x46b9ba;
      FUN_004f96d0();
      pcStack_160 = "ui\\%s";
      puStack_164 = (undefined1 *)0x46b9c9;
      piStack_15c = (int *)param_1;
      FUN_0059c000();
      piStack_15c = (int *)0x0;
      pcStack_160 = &stack0xfffffeb8;
      puStack_164 = auStack_134;
      FUN_004f96d0();
      puStack_150 = (undefined1 *)FUN_005b9f00(0);
      FUN_0059c000("%s.cfg",param_1);
      puVar4 = puStack_158;
      ppcVar9 = &pcStack_154;
      (**(code **)*puStack_158)(auStack_124,0);
      puVar6 = (undefined4 *)FUN_0059b110(&puStack_164);
      bVar8 = DAT_0075e73c != 0;
      if (bVar8) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 4))(0x50,8);
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar8) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6[1] = 1;
        puVar6[2] = 0;
        puVar6[3] = param_1;
        puVar6[4] = puVar4;
        puVar6[6] = 1;
        puVar6[8] = puStack_164;
        *puVar6 = &PTR_FUN_006fd878;
        puVar6[9] = 0;
      }
      if (ppcVar9 != (char **)0x0) {
        FUN_00401420();
      }
      iVar7 = FUN_004fbaf0(unaff_EBX,puVar6);
      if (iVar7 == 0) {
        FUN_00401580();
      }
      piVar3 = piStack_15c;
      FUN_004fba10();
      puVar1 = (undefined4 *)(*(int *)(*(int *)(unaff_EBX + 4) + 4) + 4 + unaff_EBX);
      puVar1[1] = puVar1[1] + -1;
      uVar5 = puVar1[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
      puVar6[1] = puVar6[1] + -1;
      uVar5 = puVar6[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar6)(0);
        }
        else {
          (**(code **)*puVar6)(1);
        }
      }
      iVar7 = *(int *)(*piVar3 + 4);
      piVar2 = (int *)(iVar7 + 4 + (int)piVar3);
      *piVar2 = *piVar2 + -1;
      uVar5 = *(uint *)(iVar7 + 4 + (int)piVar3);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (*(code *)**(undefined4 **)(iVar7 + (int)piVar3))(0);
        }
        else {
          (*(code *)**(undefined4 **)(iVar7 + (int)piVar3))(1);
        }
      }
      iVar7 = *(int *)(puVar4[1] + 4);
      piVar3 = (int *)(iVar7 + 8 + (int)puVar4);
      *piVar3 = *piVar3 + -1;
      uVar5 = *(uint *)(iVar7 + 8 + (int)puVar4);
      puVar4 = (undefined4 *)(iVar7 + 4 + (int)puVar4);
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      iVar7 = *(int *)(*(int *)(pcStack_160 + 4) + 4);
      *(int *)(pcStack_160 + iVar7 + 8) = *(int *)(pcStack_160 + iVar7 + 8) + -1;
      puVar4 = (undefined4 *)(pcStack_160 + iVar7 + 4);
      uVar5 = puVar4[1];
      if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
        if ((int)uVar5 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      (**(code **)(**(int **)(*(int *)(iStack_30 + 8) + 0xac) + 0xe8))(puStack_164);
    }
  }
  return;
}

