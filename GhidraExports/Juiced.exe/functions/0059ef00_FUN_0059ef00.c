// FUN_0059ef00 at 0059ef00

void FUN_0059ef00(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *_Src;
  int iVar2;
  undefined4 *in_EAX;
  uint uVar3;
  undefined2 *_Dst;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  size_t _Size;
  bool bVar9;
  
  if (param_1 != param_2) {
    piVar7 = param_1 + 6;
    puVar8 = in_EAX + 3;
    do {
      if (in_EAX != (undefined4 *)0x0) {
        iVar1 = piVar7[-4];
        if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        bVar9 = iVar1 == DAT_007181d4;
        *in_EAX = 0;
        puVar8[-2] = 0;
        puVar8[-1] = iVar1;
        if (bVar9) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        *puVar8 = 0;
        pvVar4 = (void *)piVar7[-5];
        _Src = (void *)*param_1;
        _Size = (int)pvVar4 - (int)_Src;
        uVar3 = ((int)_Size >> 1) + 1;
        if ((0x7fffffff < uVar3) || (uVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0040aef3();
        }
        _Dst = (undefined2 *)FUN_004eea60(uVar3 * 2);
        *in_EAX = _Dst;
        puVar8[-2] = _Dst;
        *puVar8 = _Dst + uVar3;
        if (pvVar4 != _Src) {
          pvVar4 = _memmove(_Dst,_Src,_Size);
          _Dst = (undefined2 *)((int)pvVar4 + _Size);
        }
        puVar8[-2] = _Dst;
        *_Dst = 0;
        puVar8[1] = piVar7[-2];
        iVar1 = piVar7[1];
        if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        iVar2 = (*piVar7 - piVar7[-1]) / 0x14;
        iVar5 = 0;
        bVar9 = iVar1 == DAT_007181d4;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = iVar1;
        if (bVar9) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        puVar8[5] = 0;
        if (iVar2 != 0) {
          iVar5 = FUN_004eea60(iVar2 * 0x14);
        }
        puVar8[2] = iVar5;
        puVar8[3] = iVar5;
        puVar8[5] = iVar5 + iVar2 * 0x14;
        uVar6 = FUN_005a49e0(piVar7[-1],*piVar7);
        puVar8[3] = uVar6;
      }
      param_1 = param_1 + 9;
      in_EAX = in_EAX + 9;
      piVar7 = piVar7 + 9;
      puVar8 = puVar8 + 9;
    } while (param_1 != param_2);
  }
  return;
}

