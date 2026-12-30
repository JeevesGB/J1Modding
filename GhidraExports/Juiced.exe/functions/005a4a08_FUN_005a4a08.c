// FUN_005a4a08 at 005a4a08

uint * __fastcall FUN_005a4a08(uint param_1,uint param_2)

{
  void *_Src;
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  undefined2 *_Dst;
  void *pvVar3;
  undefined4 *unaff_EBP;
  uint *unaff_ESI;
  size_t _Size;
  undefined4 *in_stack_0000001c;
  
  if (in_EAX == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  *unaff_ESI = param_2;
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = in_EAX;
  if (in_EAX == param_1) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = param_2;
  pvVar3 = (void *)unaff_EBP[1];
  _Src = (void *)*unaff_EBP;
  _Size = (int)pvVar3 - (int)_Src;
  uVar2 = ((int)_Size >> 1) + 1;
  if ((uVar2 < 0x80000000) && (param_2 < uVar2)) {
    _Dst = (undefined2 *)FUN_004eea60(uVar2 * 2);
    *unaff_ESI = (uint)_Dst;
    unaff_ESI[1] = (uint)_Dst;
    unaff_ESI[3] = (uint)(_Dst + uVar2);
    if (pvVar3 != _Src) {
      pvVar3 = _memmove(_Dst,_Src,_Size);
      _Dst = (undefined2 *)((int)pvVar3 + _Size);
    }
    unaff_ESI[1] = (uint)_Dst;
    *_Dst = 0;
    unaff_ESI[4] = unaff_EBP[4];
    do {
      unaff_EBP = unaff_EBP + 5;
      puVar1 = unaff_ESI + 5;
      if (unaff_EBP == in_stack_0000001c) {
        return puVar1;
      }
      unaff_ESI = (uint *)0x0;
    } while (puVar1 == (uint *)0x0);
    puVar1 = (uint *)FUN_004196db();
    return puVar1;
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3();
}

