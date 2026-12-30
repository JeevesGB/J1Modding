// FUN_004f68c0 at 004f68c0

void __fastcall FUN_004f68c0(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *_Src;
  uint uVar3;
  undefined4 in_EAX;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *_Dst;
  void *pvVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *unaff_ESI;
  bool bVar10;
  uint local_10;
  undefined4 *puStack_c;
  uint auStack_8 [2];
  
  FUN_004f1da0(unaff_ESI,param_1,in_EAX);
  iVar2 = DAT_0075e02c;
  iVar8 = DAT_007181d4;
  bVar10 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *unaff_ESI = &PTR_FUN_006f5a38;
  if (bVar10) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[0xc5] = 0;
  unaff_ESI[0xc6] = 0;
  unaff_ESI[199] = iVar2;
  if (iVar2 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[200] = 0;
  local_10 = 0;
  if (*(int *)(unaff_ESI[0x32] + 0x140) - *(int *)(unaff_ESI[0x32] + 0x13c) >> 2 != 0) {
    do {
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar10 = DAT_0075e73c != 0;
      if (bVar10) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x24,8);
      if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar10) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      uVar3 = local_10;
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        iVar8 = unaff_ESI[0x32];
        if (local_10 < (uint)(*(int *)(iVar8 + 0x140) - *(int *)(iVar8 + 0x13c) >> 2)) {
          uVar5 = *(undefined4 *)(*(int *)(iVar8 + 0x13c) + local_10 * 4);
        }
        else {
          uVar5 = 0;
        }
        *puVar4 = uVar5;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
      }
      piVar1 = (int *)unaff_ESI[0xc6];
      puStack_c = puVar4;
      if (piVar1 == (int *)unaff_ESI[200]) {
        FUN_00596120(piVar1,&puStack_c,1,1);
      }
      else {
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)puVar4;
        }
        unaff_ESI[0xc6] = unaff_ESI[0xc6] + 4;
      }
      local_10 = uVar3 + 1;
    } while (local_10 <
             (uint)(*(int *)(unaff_ESI[0x32] + 0x140) - *(int *)(unaff_ESI[0x32] + 0x13c) >> 2));
  }
  unaff_ESI[0xc9] = 0;
  unaff_ESI[0xca] = 0;
  unaff_ESI[0xcb] = 0;
  unaff_ESI[0xcc] = 0;
  unaff_ESI[0xce] = 0;
  unaff_ESI[0xcf] = 0;
  unaff_ESI[0xd0] = 0;
  unaff_ESI[0xd1] = 0;
  unaff_ESI[0xd2] = 0;
  unaff_ESI[0xd3] = 0;
  unaff_ESI[0xd4] = 0;
  unaff_ESI[0xd5] = 0;
  unaff_ESI[0xd6] = 0;
  unaff_ESI[0xd7] = 0;
  unaff_ESI[0xd9] = 0;
  unaff_ESI[0xda] = 0;
  unaff_ESI[0xdb] = 0;
  unaff_ESI[0xde] = 0;
  piVar1 = unaff_ESI + 0xc1;
  unaff_ESI[0xdf] = *(undefined4 *)(unaff_ESI[0x32] + 0x16c);
  unaff_ESI[0xe0] = 0x3f800000;
  unaff_ESI[0xe1] = 0;
  unaff_ESI[0xe2] = 0;
  unaff_ESI[0xe3] = 1;
  unaff_ESI[0xe4] = 0;
  unaff_ESI[0xe5] = 0;
  unaff_ESI[0xe6] = 0;
  thunk_FUN_0106bb50((unaff_ESI[0xc2] - *piVar1 >> 2) + 5);
  iVar8 = unaff_ESI[0xc2];
  iVar2 = *piVar1;
  puVar4 = (undefined4 *)unaff_ESI[0xc2];
  puStack_c = (undefined4 *)0x0;
  if (puVar4 == (undefined4 *)unaff_ESI[0xc4]) {
    FUN_00596120(puVar4,&puStack_c,1,1);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
    }
    unaff_ESI[0xc2] = unaff_ESI[0xc2] + 4;
  }
  unaff_ESI[0xcd] = iVar8 - iVar2 >> 2;
  puStack_c = (undefined4 *)0x0;
  if ((int)(unaff_ESI[0xc6] - unaff_ESI[0xc5]) >> 2 != 0) {
    do {
      puVar4 = (undefined4 *)unaff_ESI[0xc2];
      iVar8 = unaff_ESI[0xc2] - *piVar1 >> 2;
      if (puVar4 == (undefined4 *)unaff_ESI[0xc4]) {
        local_10 = 1;
        auStack_8[0] = (int)puVar4 - *piVar1 >> 2;
        puVar9 = &local_10;
        if (auStack_8[0] != 0) {
          puVar9 = auStack_8;
        }
        local_10 = *puVar9 + auStack_8[0];
        if (local_10 == 0) {
          _Dst = (undefined4 *)0x0;
        }
        else {
          _Dst = (undefined4 *)FUN_004eea60(local_10 * 4);
        }
        _Src = (undefined4 *)*piVar1;
        puVar7 = _Dst;
        if (puVar4 != _Src) {
          pvVar6 = _memmove(_Dst,_Src,(int)puVar4 - (int)_Src);
          puVar7 = (undefined4 *)((int)pvVar6 + ((int)puVar4 - (int)_Src));
        }
        *puVar7 = 0;
        if (*piVar1 != 0) {
          FUN_0059ade0();
        }
        unaff_ESI[0xc4] = _Dst + local_10;
        *piVar1 = (int)_Dst;
        unaff_ESI[0xc2] = puVar7 + 1;
      }
      else {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
        }
        unaff_ESI[0xc2] = unaff_ESI[0xc2] + 4;
      }
      *(int *)(*(int *)(unaff_ESI[0xc5] + (int)puStack_c * 4) + 4) = iVar8;
      puStack_c = (undefined4 *)((int)puStack_c + 1);
    } while (puStack_c < (undefined4 *)((int)(unaff_ESI[0xc6] - unaff_ESI[0xc5]) >> 2));
  }
  FUN_004f57e0();
  iVar8 = unaff_ESI[0x32];
  if (((*(int *)(iVar8 + 0x108) - *(int *)(iVar8 + 0x104) & 0xfffffffcU) != 0) &&
     ((*(int *)(iVar8 + 0x118) - *(int *)(iVar8 + 0x114) & 0xfffffffcU) != 0)) {
    unaff_ESI[0xc9] = *(float *)(*(int *)(iVar8 + 0x118) + -4) * *(float *)(iVar8 + 0x124) * 2.8;
    return;
  }
  unaff_ESI[0xc9] = 0;
  return;
}

