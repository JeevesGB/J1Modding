// FUN_0057d2e0 at 0057d2e0

undefined4 FUN_0057d2e0(void)

{
  byte bVar1;
  short sVar2;
  undefined4 *in_EAX;
  undefined4 uVar3;
  int iVar4;
  size_t _Size;
  byte *_Src;
  undefined4 local_8;
  uint local_4;
  
  _Size = in_EAX[0x1e];
  _Src = (byte *)in_EAX[0x1d];
  switch(in_EAX[0x171]) {
  case 0:
    if ((int)_Size < 1) goto switchD_0057d2fe_default;
    iVar4 = (*_Src ^ 0xec) + 2;
    if ((int)_Size < iVar4) goto switchD_0057d2fe_default;
    iVar4 = iVar4 + (_Src[(*_Src ^ 0xec) + 1] ^ 0xea);
    if ((int)_Size < iVar4) goto switchD_0057d2fe_default;
    FUN_0057cdd0(_Src[(*_Src ^ 0xec) + 1] ^ 0xea);
    _Src = _Src + iVar4;
    _Size = _Size - iVar4;
    in_EAX[0x171] = 1;
    FUN_0057ff70(in_EAX + 0x12e);
    break;
  case 1:
    break;
  case 2:
    goto switchD_0057d2fe_caseD_2;
  case 3:
    goto switchD_0057d2fe_caseD_3;
  case 4:
    goto switchD_0057d2fe_caseD_4;
  default:
    goto switchD_0057d2fe_default;
  }
  if ((int)_Size < 6) goto switchD_0057d2fe_default;
  in_EAX[0x126] = *(undefined4 *)_Src;
  (*(code *)in_EAX[0x120])();
  sVar2 = *(short *)(_Src + 4);
  *(short *)(in_EAX + 0x128) = sVar2;
  if (sVar2 == -1) {
    iVar4 = FUN_0057c550();
    if (iVar4 == -1) goto switchD_0057d2fe_default;
    FUN_0057d280();
    (*(code *)in_EAX[0x120])();
    if (in_EAX[0x1d] == 0) goto switchD_0057d2fe_default;
  }
  _Src = _Src + 6;
  _Size = _Size - 6;
  if (((*(byte *)(in_EAX + 0x170) & 2) == 0) && (*(short *)(in_EAX + 0x128) != -1)) {
    in_EAX[0x171] = 2;
    in_EAX[0x11f] = 0xffffffff;
switchD_0057d2fe_caseD_2:
    if (in_EAX[0x11f] == -1) {
      if ((int)_Size < 1) goto switchD_0057d2fe_default;
      in_EAX[0x11f] = (uint)*_Src;
      iVar4 = FUN_0056d560(0);
      in_EAX[2] = iVar4;
      if (iVar4 == 0) {
        return 5;
      }
      _Src = _Src + 1;
      _Size = _Size - 1;
    }
    if (*(int *)in_EAX[2] < (int)in_EAX[0x11f]) {
      while (1 < (int)_Size) {
        iVar4 = 0;
        if ((int)(_Size - 1) < 1) break;
        while (_Src[iVar4 + 1] != 0) {
          iVar4 = iVar4 + 1;
          if ((int)(_Size - 1) <= iVar4) goto LAB_0057d4ec;
        }
        if (iVar4 + 1 == -1) break;
        local_4 = (uint)*_Src;
        local_8 = FUN_0057c3e0();
        if ((undefined4 *)in_EAX[2] != (undefined4 *)0x0) {
          FUN_0056d600(&local_8,*(undefined4 *)in_EAX[2]);
        }
        _Src = _Src + iVar4 + 2;
        _Size = _Size + (-1 - (iVar4 + 1));
        if ((int)in_EAX[0x11f] <= *(int *)in_EAX[2]) break;
      }
    }
LAB_0057d4ec:
    if ((int)in_EAX[0x11f] <= *(int *)in_EAX[2]) {
      in_EAX[0x171] = 3;
      in_EAX[0x11f] = 0xffffffff;
switchD_0057d2fe_caseD_3:
      if (in_EAX[0x11f] == -1) {
        if ((int)_Size < 1) goto switchD_0057d2fe_default;
        bVar1 = *_Src;
        _Src = _Src + 1;
        in_EAX[0x11f] = (uint)bVar1;
        in_EAX[0x11e] = 0;
        _Size = _Size - 1;
      }
      if ((int)in_EAX[0x11e] < (int)in_EAX[0x11f]) {
        while (iVar4 = 0, 0 < (int)_Size) {
          while (_Src[iVar4] != 0) {
            iVar4 = iVar4 + 1;
            if ((int)_Size <= iVar4) goto LAB_0057d59f;
          }
          iVar4 = iVar4 + 1;
          if (iVar4 == -1) break;
          uVar3 = FUN_0057c3e0();
          in_EAX[in_EAX[0x11e] + 0x1f] = uVar3;
          in_EAX[0x11e] = in_EAX[0x11e] + 1;
          _Src = _Src + iVar4;
          _Size = _Size - iVar4;
          if ((int)in_EAX[0x11f] <= (int)in_EAX[0x11e]) break;
        }
      }
LAB_0057d59f:
      if ((int)in_EAX[0x11f] <= (int)in_EAX[0x11e]) {
        in_EAX[0x171] = 4;
switchD_0057d2fe_caseD_4:
        if (4 < (int)_Size) {
          while( true ) {
            iVar4 = FUN_0057d190();
            if (iVar4 == -2) {
              return 5;
            }
            if (iVar4 == -1) break;
            _Src = _Src + iVar4;
            _Size = _Size - iVar4;
            if ((in_EAX[0x1d] == 0) || (iVar4 == 0)) goto switchD_0057d2fe_default;
          }
          _Size = _Size - 5;
          _Src = _Src + 5;
          in_EAX[0x171] = 5;
          *in_EAX = 2;
          (*(code *)in_EAX[0x120])();
        }
      }
    }
  }
  else {
    in_EAX[0x171] = 5;
    *in_EAX = 2;
  }
switchD_0057d2fe_default:
  if ((void *)in_EAX[0x1d] != (void *)0x0) {
    if (_Size != 0) {
      _memmove((void *)in_EAX[0x1d],_Src,_Size);
    }
    in_EAX[0x1e] = _Size;
  }
  return 0;
}

