// FUN_005a5490 at 005a5490

void FUN_005a5490(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  void *_Src;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  int iVar4;
  size_t _Size;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  
  iVar4 = param_1 - (int)param_2;
  while( true ) {
    if (iVar4 / 0x14 < 2) {
      return;
    }
    iVar6 = param_2[2];
    iVar4 = iVar4 + -0x14;
    puVar1 = param_2 + 5;
    if (iVar6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    pvVar3 = (void *)param_2[1];
    _Src = (void *)*param_2;
    _Size = (int)pvVar3 - (int)_Src;
    uVar2 = ((int)_Size >> 1) + 1;
    if ((0x7fffffff < uVar2) || (uVar2 == 0)) break;
    _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
    puVar7 = _Dst + uVar2;
    puVar5 = _Dst;
    if (pvVar3 != _Src) {
      pvVar3 = _memmove(_Dst,_Src,_Size);
      _Dst = (undefined2 *)((int)pvVar3 + _Size);
    }
    *_Dst = 0;
    FUN_005a53e0(param_1,puVar1,puVar1,puVar5,_Dst,iVar6,puVar7,param_2[4]);
    param_2 = puVar1;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3(0,0,iVar6,0);
}

