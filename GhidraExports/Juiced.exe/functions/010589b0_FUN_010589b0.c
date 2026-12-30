// FUN_010589b0 at 010589b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010589b0(void)

{
  int iVar1;
  int *unaff_EDI;
  int iStack_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_104 [256];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_0059c000();
  if (*unaff_EDI != 0) {
    local_10c = 0;
    local_110 = 0;
    local_114 = 0;
    iVar1 = FUN_005b3a00(*unaff_EDI,*(undefined4 *)(SUB_0075dc74 + 0x24),local_104,&local_114);
    if (iVar1 != 0) {
      *(uint *)(iVar1 + 0xbc) = *(uint *)(iVar1 + 0xbc) | 4;
      LOCK();
      UNLOCK();
      FUN_005348f0();
      if (iStack_118 != 0) {
        FUN_005341c0();
        local_110 = *(undefined4 *)(iStack_118 + 0x50);
        local_114 = *(undefined4 *)(iStack_118 + 0x40);
        local_10c = *(undefined4 *)(iStack_118 + 0x60);
        if (iStack_118 == 0) {
          iVar1 = 0;
        }
        else {
          iVar1 = iStack_118 + -4;
        }
        *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) | 4;
        if (*unaff_EDI != 0) {
          FUN_007af270(&DAT_01056284,&stack0xfffffee0);
          LOCK();
          UNLOCK();
          FUN_005b3f20();
        }
        FUN_00401580();
      }
    }
    unaff_EDI[1] = 0x469c4000;
  }
  return;
}

