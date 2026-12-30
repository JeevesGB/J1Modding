// FUN_00554b40 at 00554b40

void FUN_00554b40(int param_1,int param_2)

{
  undefined4 *_Dst;
  void *pvVar1;
  int iVar2;
  int *piVar3;
  size_t _Size;
  undefined4 *_Src;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iStack_28;
  uint local_24;
  undefined4 *local_20;
  int iStack_1c;
  uint local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 *local_8;
  undefined4 uStack_4;
  
  iVar2 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar2;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  puVar4 = (undefined4 *)0x0;
  _Src = (undefined4 *)0x0;
  if (DAT_0075e02c != DAT_007181d4) {
    local_8 = (undefined4 *)0x0;
    uVar6 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 2;
    local_24 = 0;
    DAT_0075e02c = iVar2;
    local_18 = uVar6;
    if (uVar6 != 0) {
      do {
        local_20 = *(undefined4 **)(*(int *)(param_1 + 0x98) + local_24 * 4);
        if (puVar4 == local_8) {
          _Size = (int)puVar4 - (int)_Src;
          iStack_1c = (int)_Size >> 2;
          iStack_28 = 1;
          piVar3 = &iStack_28;
          if (iStack_1c != 0) {
            piVar3 = &iStack_1c;
          }
          iStack_28 = *piVar3 + iStack_1c;
          if (iStack_28 == 0) {
            _Dst = (undefined4 *)0x0;
          }
          else {
            _Dst = (undefined4 *)FUN_004eea60(iStack_28 * 4);
          }
          bVar7 = puVar4 != _Src;
          puVar4 = _Dst;
          if (bVar7) {
            pvVar1 = _memmove(_Dst,_Src,_Size);
            puVar4 = (undefined4 *)((int)pvVar1 + _Size);
          }
          *puVar4 = local_20;
          if (_Src != (undefined4 *)0x0) {
            FUN_0059ade0();
          }
          local_8 = _Dst + iStack_28;
          _Src = _Dst;
          uVar6 = local_18;
        }
        else if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = local_20;
        }
        puVar4 = puVar4 + 1;
        (**(code **)*local_20)(param_1);
        local_24 = local_24 + 1;
      } while (local_24 < uVar6);
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      thunk_FUN_00419ca3();
    }
    *(int *)(param_1 + 0xa8) = param_2;
    if (param_2 != 0) {
      EnterCriticalSection(DAT_0079d2b0);
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      LeaveCriticalSection(DAT_0079d2b0);
    }
    uVar5 = 0;
    if (uVar6 != 0) {
      do {
        (**(code **)(*(int *)_Src[uVar5] + 4))(param_1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar6);
    }
    if (*(int **)(param_1 + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa8) + 4))(&uStack_14);
      *(undefined4 *)(param_1 + 0x68) = uStack_14;
      *(undefined4 *)(param_1 + 0x6c) = uStack_10;
      *(undefined4 *)(param_1 + 0x70) = uStack_c;
      *(undefined4 **)(param_1 + 0x74) = local_8;
      *(undefined4 *)(param_1 + 0x78) = uStack_4;
    }
    if (_Src != (undefined4 *)0x0) {
      FUN_0059ade0();
    }
    return;
  }
  DAT_0075e02c = iVar2;
                    /* WARNING: Subroutine does not return */
  __break();
}

