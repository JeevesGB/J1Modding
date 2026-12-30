// FUN_0059f850 at 0059f850

void FUN_0059f850(int param_1,int param_2,undefined4 param_3)

{
  void *_Src;
  uint uVar1;
  undefined2 *_Dst;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  size_t _Size;
  int *piVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int local_c;
  
  if ((param_1 != param_2) && (local_c = param_1 + -0x24, local_c != param_2)) {
    piVar5 = (int *)(param_1 + -0x30);
    do {
      iVar7 = piVar5[-4];
      if (iVar7 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar7 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      pvVar2 = (void *)piVar5[-5];
      _Src = (void *)piVar5[-6];
      _Size = (int)pvVar2 - (int)_Src;
      uVar1 = ((int)_Size >> 1) + 1;
      if ((0x7fffffff < uVar1) || (uVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3(0,0,iVar7,0);
      }
      uVar12 = param_3;
      _Dst = (undefined2 *)FUN_004eea60(uVar1 * 2);
      puVar8 = _Dst + uVar1;
      puVar6 = _Dst;
      if (pvVar2 != _Src) {
        pvVar2 = _memmove(_Dst,_Src,_Size);
        _Dst = (undefined2 *)((int)pvVar2 + _Size);
      }
      *_Dst = 0;
      iVar9 = piVar5[-2];
      iVar10 = piVar5[1];
      if (iVar10 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      iVar11 = (*piVar5 - piVar5[-1]) / 0x14;
      iVar3 = 0;
      if (iVar10 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar11 != 0) {
        iVar3 = FUN_004eea60(iVar11 * 0x14,puVar6,_Dst,iVar7,puVar8,iVar9,0,0,iVar10,0);
      }
      iVar11 = iVar3 + iVar11 * 0x14;
      uVar4 = FUN_005a49e0(piVar5[-1],*piVar5);
      FUN_0059fd80(param_1,local_c,puVar6,_Dst,iVar7,puVar8,iVar9,iVar3,uVar4,iVar10,iVar11,uVar12);
      local_c = local_c + -0x24;
      piVar5 = piVar5 + -9;
    } while (local_c != param_2);
  }
  return;
}

