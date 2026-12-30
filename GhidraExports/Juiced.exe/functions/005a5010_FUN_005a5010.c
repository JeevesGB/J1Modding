// FUN_005a5010 at 005a5010

void FUN_005a5010(int param_1,int param_2,undefined4 param_3)

{
  void *_Src;
  uint uVar1;
  undefined2 *_Dst;
  void *pvVar2;
  size_t _Size;
  int *piVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  int local_c;
  
  if ((param_1 != param_2) && (local_c = param_1 + -0x14, local_c != param_2)) {
    piVar3 = (int *)(param_1 + -0x24);
    do {
      iVar5 = piVar3[1];
      if (iVar5 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar5 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      pvVar2 = (void *)*piVar3;
      _Src = (void *)piVar3[-1];
      _Size = (int)pvVar2 - (int)_Src;
      uVar1 = ((int)_Size >> 1) + 1;
      if ((0x7fffffff < uVar1) || (uVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3(0,0,iVar5,0);
      }
      uVar7 = param_3;
      _Dst = (undefined2 *)FUN_004eea60(uVar1 * 2);
      puVar6 = _Dst + uVar1;
      puVar4 = _Dst;
      if (pvVar2 != _Src) {
        pvVar2 = _memmove(_Dst,_Src,_Size);
        _Dst = (undefined2 *)((int)pvVar2 + _Size);
      }
      *_Dst = 0;
      FUN_005a5240(param_1,local_c,puVar4,_Dst,iVar5,puVar6,piVar3[3],uVar7);
      local_c = local_c + -0x14;
      piVar3 = piVar3 + -5;
    } while (local_c != param_2);
  }
  return;
}

