// FUN_00423a60 at 00423a60

void FUN_00423a60(int param_1)

{
  float fVar1;
  undefined4 *in_EAX;
  int iVar2;
  char *_Str1;
  int unaff_ESI;
  
  in_EAX[1] = 1;
  *in_EAX = &PTR_FUN_006ee1bc;
  in_EAX[2] = param_1;
  in_EAX[0x17] = unaff_ESI;
  in_EAX[0xf] = 1;
  in_EAX[3] = 0;
  in_EAX[4] = 0;
  in_EAX[0xb] = 0;
  in_EAX[0xc] = 0;
  in_EAX[0xd] = 0;
  in_EAX[0x16] = 1;
  in_EAX[5] = 0;
  FUN_00423b60(0);
  in_EAX[6] = 0x44bb8000;
  if ((*(float *)(unaff_ESI + 0x3c) < 0.0) || (*(float *)(unaff_ESI + 0x40) < 0.0)) {
    if (*(float *)(unaff_ESI + 0x3c) < 0.0) {
      if (0.0 <= *(float *)(unaff_ESI + 0x40)) {
        in_EAX[6] = *(undefined4 *)(unaff_ESI + 0x40);
      }
    }
    else {
      in_EAX[6] = *(undefined4 *)(unaff_ESI + 0x3c);
    }
  }
  else {
    iVar2 = _rand();
    fVar1 = (float)iVar2;
    if (iVar2 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    in_EAX[6] = (*(float *)(unaff_ESI + 0x40) - *(float *)(unaff_ESI + 0x3c)) * fVar1 * 3.051851e-05
                + *(float *)(unaff_ESI + 0x3c);
  }
  in_EAX[0x10] = 0x3dcccccd;
  in_EAX[0x11] = 0x3f19999a;
  _Str1 = *(char **)(param_1 + 0x78);
  if (_Str1 == (char *)0x0) {
    _Str1 = "";
  }
  iVar2 = __strnicmp(_Str1,"cablecar",8);
  if (iVar2 == 0) {
    in_EAX[0x16] = 0;
  }
  return;
}

