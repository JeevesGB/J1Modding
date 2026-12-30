// FUN_005a5110 at 005a5110

void FUN_005a5110(int param_1,uint *param_2,uint *param_3,undefined4 param_4)

{
  uint *puVar1;
  void *_Src;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  size_t _Size;
  uint *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 *puVar7;
  uint *puVar8;
  
  puVar8 = param_2;
  FUN_005a56d0(param_1,param_2,param_4);
  if (param_3 < param_2) {
    puVar4 = param_2 + -1;
    do {
      if (*puVar4 < *(uint *)(param_1 + -4)) {
        uVar6 = puVar4[-2];
        if (uVar6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (uVar6 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        pvVar3 = (void *)puVar4[-3];
        _Src = (void *)puVar4[-4];
        _Size = (int)pvVar3 - (int)_Src;
        uVar2 = ((int)_Size >> 1) + 1;
        if ((0x7fffffff < uVar2) || (uVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0040aef3(0,0,uVar6,0,puVar8,param_4);
        }
        _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
        puVar7 = _Dst + uVar2;
        puVar5 = _Dst;
        if (pvVar3 != _Src) {
          pvVar3 = _memmove(_Dst,_Src,_Size);
          _Dst = (undefined2 *)((int)pvVar3 + _Size);
        }
        *_Dst = 0;
        puVar8 = (uint *)*puVar4;
        FUN_005a53e0(param_1,param_2,puVar4 + 1,puVar5,_Dst,uVar6,puVar7);
      }
      puVar1 = puVar4 + -4;
      puVar4 = puVar4 + -5;
    } while (param_3 < puVar1);
  }
  FUN_005a5490(param_1,param_2,param_4);
  return;
}

