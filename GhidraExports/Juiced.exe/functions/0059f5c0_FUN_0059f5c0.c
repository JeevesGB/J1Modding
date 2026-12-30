// FUN_0059f5c0 at 0059f5c0

void FUN_0059f5c0(int param_1)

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
  undefined4 *unaff_EBX;
  undefined4 *puVar7;
  size_t _Size;
  bool bVar8;
  
  if (param_1 != 0) {
    puVar7 = in_EAX + 3;
    do {
      if (in_EAX != (undefined4 *)0x0) {
        iVar1 = unaff_EBX[2];
        if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        bVar8 = iVar1 == DAT_007181d4;
        *in_EAX = 0;
        puVar7[-2] = 0;
        puVar7[-1] = iVar1;
        if (bVar8) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        *puVar7 = 0;
        pvVar4 = (void *)unaff_EBX[1];
        _Src = (void *)*unaff_EBX;
        _Size = (int)pvVar4 - (int)_Src;
        uVar3 = ((int)_Size >> 1) + 1;
        if ((0x7fffffff < uVar3) || (uVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_0040aef3();
        }
        _Dst = (undefined2 *)FUN_004eea60(uVar3 * 2);
        *in_EAX = _Dst;
        puVar7[-2] = _Dst;
        *puVar7 = _Dst + uVar3;
        if (pvVar4 != _Src) {
          pvVar4 = _memmove(_Dst,_Src,_Size);
          _Dst = (undefined2 *)((int)pvVar4 + _Size);
        }
        puVar7[-2] = _Dst;
        *_Dst = 0;
        puVar7[1] = unaff_EBX[4];
        iVar1 = unaff_EBX[7];
        if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        iVar2 = (int)(unaff_EBX[6] - unaff_EBX[5]) / 0x14;
        iVar5 = 0;
        bVar8 = iVar1 == DAT_007181d4;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[4] = iVar1;
        if (bVar8) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        puVar7[5] = 0;
        if (iVar2 != 0) {
          iVar5 = FUN_004eea60(iVar2 * 0x14);
        }
        puVar7[2] = iVar5;
        puVar7[3] = iVar5;
        puVar7[5] = iVar5 + iVar2 * 0x14;
        uVar6 = FUN_005a49e0(unaff_EBX[5],unaff_EBX[6]);
        puVar7[3] = uVar6;
      }
      param_1 = param_1 + -1;
      in_EAX = in_EAX + 9;
      puVar7 = puVar7 + 9;
    } while (param_1 != 0);
  }
  return;
}

