// FUN_005a5300 at 005a5300

void FUN_005a5300(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  void *_Src;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  size_t _Size;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  if (param_1 != param_2) {
    piVar4 = param_1 + -4;
    do {
      iVar6 = piVar4[1];
      if (iVar6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iVar6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      pvVar3 = (void *)*piVar4;
      _Src = (void *)piVar4[-1];
      _Size = (int)pvVar3 - (int)_Src;
      uVar2 = ((int)_Size >> 1) + 1;
      if ((0x7fffffff < uVar2) || (uVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_0040aef3(0,0,iVar6,0);
      }
      uVar8 = param_3;
      _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
      puVar7 = _Dst + uVar2;
      puVar5 = _Dst;
      if (pvVar3 != _Src) {
        pvVar3 = _memmove(_Dst,_Src,_Size);
        _Dst = (undefined2 *)((int)pvVar3 + _Size);
      }
      *_Dst = 0;
      FUN_005a5660(piVar4 + 4,puVar5,_Dst,iVar6,puVar7,piVar4[3],uVar8);
      piVar1 = piVar4 + -1;
      piVar4 = piVar4 + -5;
    } while (piVar1 != param_2);
  }
  return;
}

