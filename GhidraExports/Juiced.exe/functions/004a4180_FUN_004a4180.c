// FUN_004a4180 at 004a4180

void FUN_004a4180(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *_Src;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *_Dst;
  void *pvVar6;
  undefined4 *puVar7;
  int **ppiVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_14;
  int *piStack_10;
  int local_c;
  undefined4 local_8;
  int *piStack_4;
  
  local_8 = *(undefined4 *)(SUB_0075dc74 + 0x54);
  FUN_00489890();
  local_14 = 0;
  local_c = 4;
  do {
    iVar3 = local_c;
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar9 = DAT_0075e73c != 0;
    if (bVar9) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0xbc,8);
    if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar9) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar5 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)thunk_FUN_0105cbb0();
    }
    *puVar4 = *(undefined4 *)(*piStack_10 + iVar3);
    switch(local_14) {
    case 0:
      *(undefined1 *)(puVar4 + 4) = 1;
      goto switchD_004a4235_default;
    case 1:
      uVar11 = 0;
      uVar10 = 0;
      break;
    case 2:
      uVar11 = 1;
      uVar10 = 0;
      break;
    case 3:
      uVar11 = 2;
      uVar10 = 0;
      break;
    case 4:
      uVar11 = 0xffffffff;
      uVar10 = 1;
      break;
    default:
      goto switchD_004a4235_default;
    }
    FUN_0048ef20(puVar4,uVar10,uVar11);
switchD_004a4235_default:
    FUN_0048e500();
    piVar1 = *(int **)(param_1 + 0x80);
    puVar2 = (undefined4 *)piVar1[1];
    if (puVar2 == (undefined4 *)piVar1[3]) {
      piStack_10 = (int *)0x1;
      piStack_4 = (int *)((int)puVar2 - *piVar1 >> 2);
      ppiVar8 = &piStack_10;
      if (piStack_4 != (int *)0x0) {
        ppiVar8 = &piStack_4;
      }
      piStack_10 = (int *)((int)*ppiVar8 + (int)piStack_4);
      if (piStack_10 == (int *)0x0) {
        _Dst = (undefined4 *)0x0;
      }
      else {
        _Dst = (undefined4 *)FUN_004eea60((int)piStack_10 * 4);
      }
      _Src = (undefined4 *)*piVar1;
      puVar7 = _Dst;
      if (puVar2 != _Src) {
        pvVar6 = _memmove(_Dst,_Src,(int)puVar2 - (int)_Src);
        puVar7 = (undefined4 *)((int)pvVar6 + ((int)puVar2 - (int)_Src));
      }
      *puVar7 = puVar4;
      if (*piVar1 != 0) {
        FUN_0059ade0();
      }
      *piVar1 = (int)_Dst;
      piVar1[1] = (int)(puVar7 + 1);
      piVar1[3] = (int)(_Dst + (int)piStack_10);
    }
    else {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = puVar4;
      }
      piVar1[1] = piVar1[1] + 4;
      local_c = iVar3;
    }
    local_c = local_c + 4;
    if (0xd3 < local_c) {
      local_14 = local_14 + 1;
      if (4 < local_14) {
        return;
      }
      local_c = 4;
    }
  } while( true );
}

