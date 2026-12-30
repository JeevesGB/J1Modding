// thunk_FUN_0106abc0 at 004ebf90

uint thunk_FUN_0106abc0(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_ESI;
  
  iVar1 = *unaff_ESI;
  uVar4 = (unaff_ESI[3] - iVar1) / 0xc;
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
      iVar3 = FUN_004eea60(param_1 * 0xc);
    }
    uVar4 = iVar3 + ((iVar2 - iVar1) / 0xc) * 0xc;
    *unaff_ESI = iVar3;
    unaff_ESI[1] = uVar4;
    unaff_ESI[3] = iVar3 + param_1 * 0xc;
  }
  return uVar4;
}

