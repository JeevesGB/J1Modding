// FUN_005a0040 at 005a0040

void FUN_005a0040(int param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *_Src;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  size_t _Size;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  iVar6 = param_1 - (int)param_2;
  while( true ) {
    if (iVar6 / 0x24 < 2) {
      return;
    }
    iVar6 = iVar6 + -0x24;
    puVar1 = param_2 + 9;
    iVar8 = param_2[2];
    if (iVar8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    pvVar3 = (void *)param_2[1];
    _Src = (void *)*param_2;
    _Size = (int)pvVar3 - (int)_Src;
    uVar2 = ((int)_Size >> 1) + 1;
    if ((0x7fffffff < uVar2) || (uVar2 == 0)) break;
    uVar13 = param_3;
    _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
    puVar9 = _Dst + uVar2;
    puVar7 = _Dst;
    if (pvVar3 != _Src) {
      pvVar3 = _memmove(_Dst,_Src,_Size);
      _Dst = (undefined2 *)((int)pvVar3 + _Size);
    }
    *_Dst = 0;
    uVar10 = param_2[4];
    iVar11 = param_2[7];
    if (iVar11 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    iVar12 = (int)(param_2[6] - param_2[5]) / 0x14;
    iVar4 = 0;
    if (iVar11 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar12 != 0) {
      iVar4 = FUN_004eea60(iVar12 * 0x14,puVar7,_Dst,iVar8,puVar9,uVar10,0,0,iVar11,0);
    }
    iVar12 = iVar4 + iVar12 * 0x14;
    uVar5 = FUN_005a49e0(param_2[5],param_2[6]);
    FUN_0059ff80(param_1,puVar1,puVar1,puVar7,_Dst,iVar8,puVar9,uVar10,iVar4,uVar5,iVar11,iVar12,
                 uVar13);
    param_2 = puVar1;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3(0,0,iVar8,0);
}

