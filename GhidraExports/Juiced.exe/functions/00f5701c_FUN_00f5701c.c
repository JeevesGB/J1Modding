// FUN_00f5701c at 00f5701c

/* WARNING: Removing unreachable block (ram,0x00f5702c) */
/* WARNING: Removing unreachable block (ram,0x00f57061) */
/* WARNING: Removing unreachable block (ram,0x00f57094) */
/* WARNING: Removing unreachable block (ram,0x00f57086) */
/* WARNING: Removing unreachable block (ram,0x00f5705d) */

bool __thiscall
FUN_00f5701c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_00f593bc(0x40adc0,param_1,param_2,param_3,param_4,param_5);
  if (iVar1 != 0) {
                    /* WARNING: Read-only address (ram,0x00427390) is written */
    uRam00427390 = 0;
  }
  return iVar1 != 0;
}

