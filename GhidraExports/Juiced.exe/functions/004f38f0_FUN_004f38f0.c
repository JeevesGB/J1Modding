// FUN_004f38f0 at 004f38f0

void FUN_004f38f0(int param_1)

{
  undefined4 *_Src;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *_Dst;
  void *pvVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *unaff_EBX;
  uint uVar11;
  bool bVar12;
  int iStack_c;
  uint local_8;
  int iStack_4;
  
  iVar2 = param_1;
  FUN_004eec40(unaff_EBX);
  iVar1 = DAT_0075e02c;
  iVar7 = DAT_007181d4;
  iVar3 = DAT_0075e02c + 1;
  bVar12 = DAT_0075e02c == DAT_007181d4;
  *unaff_EBX = &PTR_FUN_006f5a70;
  if (bVar12) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x41] = 0;
  unaff_EBX[0x42] = 0;
  unaff_EBX[0x43] = iVar1;
  if (iVar1 == iVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar4 = iVar1 + 2;
  unaff_EBX[0x44] = 0;
  if (iVar3 == iVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x45] = 0;
  unaff_EBX[0x46] = 0;
  unaff_EBX[0x47] = iVar3;
  if (iVar3 == iVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar3 = iVar1 + 3;
  unaff_EBX[0x48] = 0;
  if (iVar4 == iVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x4b] = 0;
  unaff_EBX[0x4c] = 0;
  unaff_EBX[0x4d] = iVar4;
  if (iVar4 == iVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar1 + 4;
  unaff_EBX[0x4e] = 0;
  if (iVar3 == iVar7) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EBX[0x4f] = 0;
  unaff_EBX[0x50] = 0;
  unaff_EBX[0x51] = iVar3;
  if (iVar3 != iVar7) {
    unaff_EBX[0x52] = 0;
    unaff_EBX[0x49] = *(undefined4 *)(param_1 + 0x124);
    unaff_EBX[0x53] = *(undefined4 *)(param_1 + 0x14c);
    unaff_EBX[0x54] = *(undefined4 *)(param_1 + 0x150);
    unaff_EBX[0x55] = *(undefined4 *)(param_1 + 0x154);
    unaff_EBX[0x56] = *(undefined4 *)(param_1 + 0x158);
    unaff_EBX[0x57] = *(undefined4 *)(param_1 + 0x15c);
    unaff_EBX[0x58] = *(undefined4 *)(param_1 + 0x160);
    unaff_EBX[0x59] = *(undefined4 *)(param_1 + 0x164);
    uVar5 = *(undefined4 *)(param_1 + 0x168);
    unaff_EBX[0x5b] = *(undefined4 *)(param_1 + 0x16c);
    unaff_EBX[0x5a] = uVar5;
    unaff_EBX[0x5c] = *(undefined4 *)(param_1 + 0x170);
    unaff_EBX[0x5d] = *(undefined4 *)(param_1 + 0x174);
    unaff_EBX[0x5e] = *(undefined4 *)(param_1 + 0x178);
    unaff_EBX[0x5f] = *(undefined4 *)(param_1 + 0x17c);
    unaff_EBX[0x61] = *(undefined4 *)(param_1 + 0x184);
    FUN_004f3cf0(unaff_EBX,*(int *)(param_1 + 0x104),
                 *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104) >> 2);
    FUN_004f3d90(*(undefined4 *)(param_1 + 0x114));
    unaff_EBX[0x4a] = *(undefined4 *)(param_1 + 0x128);
    FUN_004f3e00(*(undefined4 *)(param_1 + 300));
    uVar11 = 0;
    if (*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x13c) >> 2 != 0) {
      do {
        if (uVar11 < (uint)(*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x13c) >> 2)) {
          uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x13c) + uVar11 * 4);
        }
        else {
          uVar5 = 0;
        }
        FUN_004f3e70(unaff_EBX,uVar5);
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(*(int *)(param_1 + 0x140) - *(int *)(param_1 + 0x13c) >> 2));
    }
    local_8 = 0;
    if (*(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2 != 0) {
      do {
        if (local_8 < (uint)(*(int *)(iVar2 + 0xf8) - *(int *)(iVar2 + 0xf4) >> 2)) {
          param_1 = *(int *)(*(int *)(iVar2 + 0xf4) + local_8 * 4);
        }
        else {
          param_1 = 0;
        }
        if (*(int *)(param_1 + 0x38) == 2) {
          puVar6 = (undefined4 *)FUN_0059af90();
          bVar12 = DAT_0075e73c != 0;
          if (bVar12) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          iVar7 = (**(code **)(*(int *)*puVar6 + 4))(0x74,8);
          if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar12) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar7 == 0) {
            param_1 = 0;
          }
          else {
            param_1 = FUN_004f7660();
          }
          puVar6 = (undefined4 *)unaff_EBX[0x3e];
          if (puVar6 == (undefined4 *)unaff_EBX[0x40]) {
            iStack_c = 1;
            iStack_4 = (int)puVar6 - unaff_EBX[0x3d] >> 2;
            piVar10 = &iStack_c;
            if (iStack_4 != 0) {
              piVar10 = &iStack_4;
            }
            iStack_c = *piVar10 + iStack_4;
            if (iStack_c == 0) {
              _Dst = (undefined4 *)0x0;
            }
            else {
              _Dst = (undefined4 *)FUN_004eea60(iStack_c * 4);
            }
            _Src = (undefined4 *)unaff_EBX[0x3d];
            puVar9 = _Dst;
            if (puVar6 != _Src) {
              pvVar8 = _memmove(_Dst,_Src,(int)puVar6 - (int)_Src);
              puVar9 = (undefined4 *)((int)pvVar8 + ((int)puVar6 - (int)_Src));
            }
            *puVar9 = param_1;
            if (unaff_EBX[0x3d] != 0) {
              FUN_0059ade0();
            }
            unaff_EBX[0x3d] = _Dst;
            unaff_EBX[0x3e] = puVar9 + 1;
            unaff_EBX[0x40] = _Dst + iStack_c;
          }
          else {
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = param_1;
            }
            unaff_EBX[0x3e] = unaff_EBX[0x3e] + 4;
          }
        }
        local_8 = local_8 + 1;
      } while (local_8 < (uint)(*(int *)(iVar2 + 0xf8) - *(int *)(iVar2 + 0xf4) >> 2));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

