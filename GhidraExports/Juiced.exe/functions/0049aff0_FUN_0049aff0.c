// FUN_0049aff0 at 0049aff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049aff0(float param_1)

{
  undefined4 *_Src;
  int *piVar1;
  int in_EAX;
  undefined4 *_Dst;
  float10 fVar2;
  float local_8;
  float local_4;
  
  _Dst = *(undefined4 **)(in_EAX + 0x150);
  *(undefined4 *)(in_EAX + 0x160) = 0;
  *(undefined4 *)(in_EAX + 0x164) = 0;
  local_4 = 1e+09;
  local_8 = -1e+09;
  if (_Dst != *(undefined4 **)(in_EAX + 0x154)) {
    do {
      piVar1 = (int *)*_Dst;
      if (*(int *)(*piVar1 + 8) == 0) {
        _Src = _Dst + 1;
        if (*(undefined4 **)(in_EAX + 0x154) != _Src) {
          _memmove(_Dst,_Src,(int)*(undefined4 **)(in_EAX + 0x154) - (int)_Src);
        }
        *(int *)(in_EAX + 0x154) = *(int *)(in_EAX + 0x154) + -4;
        FUN_0059ade0();
        break;
      }
      fVar2 = (float10)FUN_0049a980(param_1);
      if (fVar2 <= (float10)0.0) {
        if ((fVar2 < (float10)0.0) && ((float10)local_8 < fVar2)) {
          local_8 = (float)fVar2;
          *(int **)(in_EAX + 0x164) = piVar1;
        }
      }
      else if (fVar2 < (float10)local_4) {
        local_4 = (float)fVar2;
        *(int **)(in_EAX + 0x160) = piVar1;
      }
      _Dst = _Dst + 1;
    } while (_Dst != *(undefined4 **)(in_EAX + 0x154));
  }
  if (((*(int *)(in_EAX + 0x164) != 0) && (*(int *)(*(int *)(in_EAX + 0x164) + 0x24) == 0)) &&
     (_DAT_007245a8 < local_8)) {
    *(float *)(in_EAX + 0xe4) = param_1 + param_1 + *(float *)(in_EAX + 0xe4);
  }
  thunk_FUN_01062680(&LAB_0049afd0);
  return;
}

