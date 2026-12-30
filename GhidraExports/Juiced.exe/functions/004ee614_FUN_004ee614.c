// FUN_004ee614 at 004ee614

void __fastcall FUN_004ee614(undefined4 param_1)

{
  void *_Dst;
  void *unaff_EBX;
  int unaff_EBP;
  void *unaff_ESI;
  int *unaff_EDI;
  
  _Dst = (void *)FUN_004eea60(param_1);
  if (unaff_EBX != unaff_ESI) {
    _memmove(_Dst,unaff_ESI,(int)unaff_EBX - (int)unaff_ESI);
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  *unaff_EDI = (int)_Dst;
  unaff_EDI[3] = (int)((int)_Dst + unaff_EBP * 4);
  unaff_EDI[1] = *unaff_EDI + unaff_EBP * 4;
  return;
}

