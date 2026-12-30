// thunk_FUN_01068b90 at 004ec020

uint thunk_FUN_01068b90(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  uVar4 = (unaff_ESI[3] - iVar1) / 0x208;
  if (uVar4 < param_1) {
    iVar2 = unaff_ESI[1];
    if (iVar1 != 0) {
      LOCK();
      UNLOCK();
      return param_1;
    }
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_004eea60(param_1 * 0x208);
    }
    uVar4 = iVar3 + ((iVar2 - iVar1) / 0x208) * 0x208;
    *unaff_ESI = iVar3;
    unaff_ESI[1] = uVar4;
    unaff_ESI[3] = iVar3 + param_1 * 0x208;
  }
  return uVar4;
}

