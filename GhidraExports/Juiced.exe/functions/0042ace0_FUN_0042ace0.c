// FUN_0042ace0 at 0042ace0

void FUN_0042ace0(int param_1)

{
  undefined4 *_Src;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *_Dst;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  int iVar9;
  int local_14;
  int local_10;
  int iStack_8;
  int iStack_4;
  
  FUN_00489890();
  local_14 = 0;
  if (0 < *(int *)(param_1 + 0x4664)) {
    do {
      piVar7 = (int *)(param_1 + 0x28 + local_14 * 0x424);
      local_10 = 0;
      do {
        puVar1 = (undefined4 *)FUN_0059af90();
        bVar8 = DAT_0075e73c != 0;
        if (bVar8) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar2 = (**(code **)(*(int *)*puVar1 + 4))(0xbc,8);
        if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar8) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar2 == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)thunk_FUN_0105cbb0();
        }
        iVar2 = 0;
        if (0 < *piVar7) {
          piVar6 = piVar7 + 2;
          do {
            if (*piVar6 != 0) {
              piVar6 = piVar7 + iVar2 * 5 + 1;
              goto LAB_0042adb5;
            }
            iVar2 = iVar2 + 1;
            piVar6 = piVar6 + 5;
          } while (iVar2 < *piVar7);
        }
        piVar6 = piVar7 + 1;
LAB_0042adb5:
        iVar2 = thunk_FUN_01068ef0();
        *piVar3 = iVar2;
        iVar2 = piVar6[4];
        if (iVar2 != 0) {
          if (iVar2 != 4) {
            iVar9 = iVar2 + -1;
          }
          else {
            iVar9 = -1;
          }
          FUN_0048ef20(piVar3,iVar2 == 4,iVar9);
        }
        FUN_0048e500();
        if (piVar3[0x2d] == 0) {
          FUN_00555b50(piVar3 + 0x2d);
        }
        thunk_FUN_01057a00();
        iVar2 = *piVar3;
        if ((*(int *)(iVar2 + 0x414) - *(int *)(iVar2 + 0x410) & 0xfffffffcU) != 0) {
          *(char *)((int)piVar3 + 6) =
               (char)(((local_10 + 1) * (local_14 + 1)) %
                     (*(int *)(iVar2 + 0x414) - *(int *)(iVar2 + 0x410) >> 2));
        }
        puVar1 = *(undefined4 **)(param_1 + 0x510c);
        if (puVar1 == *(undefined4 **)(param_1 + 0x5114)) {
          iStack_8 = 1;
          iStack_4 = (int)puVar1 - *(int *)(param_1 + 0x5108) >> 2;
          piVar6 = &iStack_8;
          if (iStack_4 != 0) {
            piVar6 = &iStack_4;
          }
          iStack_4 = *piVar6 + iStack_4;
          if (iStack_4 == 0) {
            _Dst = (undefined4 *)0x0;
          }
          else {
            _Dst = (undefined4 *)FUN_004eea60(iStack_4 * 4);
          }
          _Src = *(undefined4 **)(param_1 + 0x5108);
          puVar5 = _Dst;
          if (puVar1 != _Src) {
            pvVar4 = _memmove(_Dst,_Src,(int)puVar1 - (int)_Src);
            puVar5 = (undefined4 *)((int)pvVar4 + ((int)puVar1 - (int)_Src));
          }
          *puVar5 = piVar3;
          if (*(int *)(param_1 + 0x5108) != 0) {
            FUN_0059ade0();
          }
          *(int *)(param_1 + 0x5108) = (int)_Dst;
          *(undefined4 **)(param_1 + 0x510c) = puVar5 + 1;
          *(undefined4 **)(param_1 + 0x5114) = _Dst + iStack_4;
        }
        else {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar3;
          }
          *(int *)(param_1 + 0x510c) = *(int *)(param_1 + 0x510c) + 4;
        }
        local_10 = local_10 + 1;
        piVar7 = piVar7 + 0x35;
      } while (local_10 < 5);
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)(param_1 + 0x4664));
  }
  return;
}

