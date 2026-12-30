// FUN_00428f70 at 00428f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428f70(int param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  void *_Src;
  int iVar3;
  uint uVar4;
  undefined2 *_Dst;
  void *pvVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  size_t _Size;
  undefined4 *puVar10;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xd0c) + *(int *)(param_1 + 0x10) * 0x1efc) =
         *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(*(int *)(param_1 + 0xd0c) + 4 + *(int *)(param_1 + 0x10) * 0x1efc) = 999;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0xd0c) + 8) = 0;
      _DAT_0075dcc0 = 0.0;
    }
    else {
      *(float *)(*(int *)(param_1 + 0xd0c) + 8 + *(int *)(param_1 + 0x10) * 0x1efc) =
           _DAT_0075dcc0 * 0.6;
    }
    *(undefined4 *)(param_1 + 0x70) = 1;
  }
  iVar8 = SUB_0075dc74;
  if (0xef < *(uint *)(param_1 + 0x1c)) {
    pfVar1 = (float *)(*(int *)(param_1 + 0xd0c) + 8 + *(int *)(param_1 + 0x10) * 0x1efc);
    *pfVar1 = **(float **)(*(int *)(SUB_0075dc74 + 0x34) + 0x1c) + *pfVar1;
    _DAT_0075dcc0 = *(float *)(*(int *)(param_1 + 0xd0c) + 8 + *(int *)(param_1 + 0x10) * 0x1efc);
    iVar2 = *(int *)(*(int *)(iVar8 + 0x34) + 0x1c);
    iVar3 = *(int *)(iVar2 + 4);
    if (0 < iVar3) {
      piVar9 = (int *)(iVar3 * 0x20 + 0x18 + iVar2);
      do {
        iVar3 = iVar3 + -1;
        if (piVar9[-7] == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        pvVar5 = (void *)piVar9[-8];
        _Src = (void *)piVar9[-9];
        _Size = (int)pvVar5 - (int)_Src;
        uVar4 = ((int)_Size >> 1) + 1;
        if ((0x7fffffff < uVar4) || (uVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0040aef3();
        }
        _Dst = (undefined2 *)FUN_004eea60(uVar4 * 2);
        puVar6 = _Dst;
        if (pvVar5 != _Src) {
          pvVar5 = _memmove(_Dst,_Src,_Size);
          puVar6 = (undefined2 *)((int)pvVar5 + _Size);
        }
        *puVar6 = 0;
        if (_Dst != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
        iVar8 = SUB_0075dc74;
        piVar9 = piVar9 + -8;
      } while (0 < iVar3);
    }
    puVar10 = *(undefined4 **)(*(int *)(iVar8 + 0x34) + 0x1c);
    *puVar10 = 0;
    puVar10[1] = 0;
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    uVar7 = FUN_004291a0();
    *(undefined4 *)(*(int *)(param_1 + 0xd0c) + 4 + *(int *)(param_1 + 0x10) * 0x1efc) = uVar7;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined4 *)(param_1 + 0x10) = uVar7;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  puVar10 = (undefined4 *)
            (*(int *)(param_1 + 0x1c) * 0x21 + *(int *)(param_1 + 0x10) * 0x1efc + 0xc +
            *(int *)(param_1 + 0xd0c));
  for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar10 = *param_2;
    param_2 = param_2 + 1;
    puVar10 = puVar10 + 1;
  }
  *(undefined1 *)puVar10 = *(undefined1 *)param_2;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}

