// thunk_FUN_01069c70 at 004e62b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint thunk_FUN_01069c70(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iStack_c;
  
  iVar1 = DAT_0075df64;
  if (DAT_0075df64 == 0) {
    return 0xffffffff;
  }
  uVar4 = 0;
  while( true ) {
    if ((uint)((*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28)) / 0x30) <= uVar4) {
      uVar4 = 0;
      while( true ) {
        if ((uint)((*(int *)(iVar1 + 0x2c) - *(int *)(iVar1 + 0x28)) / 0x30) <= uVar4) {
          return 0xffffffff;
        }
        piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 0x38) + uVar4 * 4) * 0x30 +
                        *(int *)(iVar1 + 0x28));
        if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) break;
        uVar4 = uVar4 + 1;
      }
      return uVar4;
    }
    piVar2 = (int *)(*(int *)(*(int *)(iVar1 + 0x38) + uVar4 * 4) * 0x30 + *(int *)(iVar1 + 0x28));
    if ((((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (iVar3 = thunk_FUN_010590e0(), iVar3 != 0))
       && (iStack_c == 0)) break;
    uVar4 = uVar4 + 1;
  }
  return uVar4;
}

