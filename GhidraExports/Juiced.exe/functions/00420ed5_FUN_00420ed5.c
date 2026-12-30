// FUN_00420ed5 at 00420ed5

void __fastcall FUN_00420ed5(int param_1)

{
  int *_Src;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int in_EAX;
  int *_Dst;
  int *piVar5;
  
  if (in_EAX != 0) {
    _Dst = *(int **)(in_EAX + 0x70);
    if (_Dst != *(int **)(in_EAX + 0x74)) {
      while (puVar1 = (undefined4 *)*_Dst, param_1 != puVar1[2]) {
        _Dst = _Dst + 1;
        if (_Dst == *(int **)(in_EAX + 0x74)) {
          return;
        }
      }
      iVar2 = puVar1[2];
      puVar3 = *(undefined4 **)(iVar2 + 0xbc);
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + -1;
        uVar4 = puVar3[1];
        if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
          if ((int)uVar4 < 0) {
            (**(code **)*puVar3)(0);
          }
          else {
            (**(code **)*puVar3)(1);
          }
        }
      }
      *(undefined4 *)(iVar2 + 0xbc) = 0;
      puVar1[1] = puVar1[1] + -1;
      uVar4 = puVar1[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar1)(0);
        }
        else {
          (**(code **)*puVar1)(1);
        }
      }
      piVar5 = (int *)(DAT_0075dcbc + 0x74);
      _Src = _Dst + 1;
      if (*(int **)(DAT_0075dcbc + 0x74) != _Src) {
        _memmove(_Dst,_Src,(int)*(int **)(DAT_0075dcbc + 0x74) - (int)_Src);
      }
      *piVar5 = *piVar5 + -4;
    }
  }
  return;
}

