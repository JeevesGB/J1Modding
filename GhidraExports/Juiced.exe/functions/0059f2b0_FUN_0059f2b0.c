// FUN_0059f2b0 at 0059f2b0

void __fastcall
FUN_0059f2b0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  void *_Src;
  int iVar3;
  uint uVar4;
  undefined2 *_Dst;
  void *pvVar5;
  int iVar6;
  undefined4 uVar7;
  size_t _Size;
  undefined4 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 *puStack_4;
  
  if ((param_3 - (int)param_4) / 0x24 < 0x11) {
    return;
  }
  do {
    if (param_2 == 0) {
      FUN_0059fbe0(param_3,param_4,param_4,param_5);
      return;
    }
    param_2 = param_2 + -1;
    uVar4 = param_4[4];
    iVar3 = param_3 + ((param_3 - (int)param_4) / 0x48) * -0x24;
    uVar1 = *(uint *)(param_3 + -0x14);
    uVar2 = *(uint *)(iVar3 + -0x14);
    puVar8 = (undefined4 *)(param_3 + -0x24);
    if (uVar1 < uVar2) {
      if (uVar2 < uVar4) {
LAB_0059f353:
        puVar8 = (undefined4 *)(iVar3 + -0x24);
      }
      else if (uVar1 < uVar4) {
        puVar8 = param_4;
      }
    }
    else if ((uVar4 <= uVar1) && (puVar8 = param_4, uVar4 <= uVar2)) goto LAB_0059f353;
    iVar3 = puVar8[2];
    if (iVar3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    pvVar5 = (void *)puVar8[1];
    _Src = (void *)*puVar8;
    _Size = (int)pvVar5 - (int)_Src;
    uVar4 = ((int)_Size >> 1) + 1;
    if ((0x7fffffff < uVar4) || (uVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0040aef3(0,0,iVar3,0);
    }
    uVar14 = param_5;
    _Dst = (undefined2 *)FUN_004eea60(uVar4 * 2);
    puVar10 = _Dst + uVar4;
    puVar9 = _Dst;
    if (pvVar5 != _Src) {
      pvVar5 = _memmove(_Dst,_Src,_Size);
      _Dst = (undefined2 *)((int)pvVar5 + _Size);
    }
    *_Dst = 0;
    uVar11 = puVar8[4];
    iVar12 = puVar8[7];
    if (iVar12 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    iVar13 = (int)(puVar8[6] - puVar8[5]) / 0x14;
    iVar6 = 0;
    if (iVar12 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar13 != 0) {
      iVar6 = FUN_004eea60(iVar13 * 0x14,puVar9,_Dst,iVar3,puVar10,uVar11,0,0,iVar12,0);
    }
    iVar13 = iVar6 + iVar13 * 0x14;
    uVar7 = FUN_005a49e0(puVar8[5],puVar8[6]);
    FUN_0059f7f0(&puStack_4,param_3,param_4,puVar9,_Dst,iVar3,puVar10,uVar11,iVar6,uVar7,iVar12,
                 iVar13,uVar14);
    puVar8 = puStack_4;
    FUN_0059f2b0(puStack_4,param_4,param_5);
    param_4 = puVar8;
    if ((param_3 - (int)puVar8) / 0x24 < 0x11) {
      return;
    }
  } while( true );
}

