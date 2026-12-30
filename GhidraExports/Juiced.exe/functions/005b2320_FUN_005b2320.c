// FUN_005b2320 at 005b2320

void __fastcall FUN_005b2320(undefined4 param_1,uint param_2,uint param_3)

{
  void *_Src;
  void *_Dst;
  uint *puVar1;
  int iVar2;
  int *unaff_EBX;
  uint local_4;
  
  puVar1 = &local_4;
  iVar2 = *unaff_EBX;
  local_4 = unaff_EBX[1] - iVar2 >> 1;
  if (local_4 < param_2) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_0040aef3();
  }
  local_4 = local_4 - param_2;
  if (param_3 <= local_4) {
    puVar1 = &param_3;
  }
  _Src = (void *)(iVar2 + (*puVar1 + param_2) * 2);
  _Dst = (void *)(iVar2 + param_2 * 2);
  if (_Dst != _Src) {
    iVar2 = (unaff_EBX[1] - (int)_Src >> 1) + 1;
    if (iVar2 != 0) {
      _memmove(_Dst,_Src,iVar2 * 2);
    }
    unaff_EBX[1] = unaff_EBX[1] + ((int)_Src - (int)_Dst >> 1) * -2;
  }
  return;
}

