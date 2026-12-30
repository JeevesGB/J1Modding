// FUN_005a56d0 at 005a56d0

void FUN_005a56d0(int param_1,int param_2,undefined4 param_3)

{
  void *_Src;
  int iVar1;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  size_t _Size;
  int *piVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  
  iVar1 = (param_1 - param_2) / 0x14;
  if (1 < iVar1) {
    param_2 = (iVar1 + -2) / 2;
    piVar4 = (int *)(param_1 + param_2 * -0x14 + -0x10);
    while( true ) {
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
      FUN_005a57e0(param_1,param_2,iVar1,puVar5,_Dst,iVar6,puVar7,piVar4[3],uVar8);
      if (param_2 == 0) break;
      param_2 = param_2 + -1;
      piVar4 = piVar4 + 5;
    }
  }
  return;
}

