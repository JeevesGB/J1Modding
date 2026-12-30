// FUN_005a0390 at 005a0390

void FUN_005a0390(int param_1,int param_2,undefined4 param_3)

{
  void *_Src;
  int iVar1;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  size_t _Size;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  
  iVar1 = (param_1 - param_2) / 0x24;
  if (1 < iVar1) {
    param_2 = (iVar1 + -2) / 2;
    piVar6 = (int *)(param_1 + param_2 * -0x24 + -0xc);
    while( true ) {
      iVar8 = piVar6[-4];
      if (iVar8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      pvVar3 = (void *)piVar6[-5];
      _Src = (void *)piVar6[-6];
      _Size = (int)pvVar3 - (int)_Src;
      uVar2 = ((int)_Size >> 1) + 1;
      if ((0x7fffffff < uVar2) || (uVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3(0,0,iVar8,0);
      }
      uVar13 = param_3;
      _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
      puVar9 = _Dst + uVar2;
      puVar7 = _Dst;
      if (pvVar3 != _Src) {
        pvVar3 = _memmove(_Dst,_Src,_Size);
        _Dst = (undefined2 *)((int)pvVar3 + _Size);
      }
      *_Dst = 0;
      iVar10 = piVar6[-2];
      iVar11 = piVar6[1];
      if (iVar11 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      iVar12 = (*piVar6 - piVar6[-1]) / 0x14;
      iVar4 = 0;
      if (iVar11 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar12 != 0) {
        iVar4 = FUN_004eea60(iVar12 * 0x14,puVar7,_Dst,iVar8,puVar9,iVar10,0,0,iVar11,0);
      }
      iVar12 = iVar4 + iVar12 * 0x14;
      uVar5 = FUN_005a49e0(piVar6[-1],*piVar6);
      FUN_005a0520(param_1,param_2,iVar1,puVar7,_Dst,iVar8,puVar9,iVar10,iVar4,uVar5,iVar11,iVar12,
                   uVar13);
      if (param_2 == 0) break;
      param_2 = param_2 + -1;
      piVar6 = piVar6 + 9;
    }
  }
  return;
}

