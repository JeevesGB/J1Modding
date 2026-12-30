// FUN_005646c0 at 005646c0

void FUN_005646c0(void)

{
  int iVar1;
  void *_Src;
  int *in_EAX;
  void *pvVar2;
  undefined4 *unaff_ESI;
  int iVar3;
  size_t _Size;
  bool bVar4;
  
  iVar1 = in_EAX[2];
  if (iVar1 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  pvVar2 = (void *)0x0;
  iVar3 = in_EAX[1] - *in_EAX >> 2;
  bVar4 = iVar1 == DAT_007181d4;
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = iVar1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_ESI[3] = 0;
  if (iVar3 != 0) {
    pvVar2 = (void *)FUN_004eea60(iVar3 * 4);
  }
  *unaff_ESI = pvVar2;
  unaff_ESI[1] = pvVar2;
  unaff_ESI[3] = (void *)((int)pvVar2 + iVar3 * 4);
  _Src = (void *)*in_EAX;
  if ((void *)in_EAX[1] != _Src) {
    _Size = in_EAX[1] - (int)_Src;
    pvVar2 = _memmove(pvVar2,_Src,_Size);
    pvVar2 = (void *)((int)pvVar2 + _Size);
  }
  unaff_ESI[1] = pvVar2;
  return;
}

