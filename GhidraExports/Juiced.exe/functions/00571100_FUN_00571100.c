// FUN_00571100 at 00571100

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00571100(void)

{
  DWORD DVar1;
  uint uVar2;
  int iVar3;
  DWORD DVar4;
  int extraout_ECX;
  
  thunk_FUN_0041c387();
  DVar1 = GetTickCount();
  uVar2 = 0;
  if (*(int *)(extraout_ECX + 0xc0) == 0) {
    while( true ) {
      if (*(uint *)(extraout_ECX + 0x128) <= uVar2) {
        return;
      }
      iVar3 = FUN_0056fff0(&stack0x00000000);
      if (iVar3 == 3) {
        return;
      }
      if (iVar3 == 1) {
        return;
      }
      if (iVar3 == 2) break;
      iVar3 = FUN_00570ac0(extraout_ECX,0x2000);
      if (iVar3 == 0) {
        return;
      }
      DVar4 = GetTickCount();
      uVar2 = DVar4 - DVar1;
      if (*(int *)(extraout_ECX + 0xc0) != 0) {
        return;
      }
    }
    iVar3 = *(int *)(extraout_ECX + 0xd4);
    *(undefined4 *)(extraout_ECX + 0xc0) = 1;
    if (((-1 < iVar3) &&
        (((0 < iVar3 || (*(uint *)(extraout_ECX + 0xd0) != 0)) &&
         (*(int *)(extraout_ECX + 0xcc) <= iVar3)))) &&
       ((*(int *)(extraout_ECX + 0xcc) < iVar3 ||
        (*(uint *)(extraout_ECX + 200) < *(uint *)(extraout_ECX + 0xd0))))) {
      *(undefined4 *)(extraout_ECX + 0x34) = 0xf;
    }
  }
  return;
}

