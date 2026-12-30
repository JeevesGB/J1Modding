// __findfirst at 00f5ee5c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __findfirst
   
   Library: Visual Studio 2003 Release */

int __findfirst(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint local_148;
  undefined1 local_144 [8];
  undefined1 local_13c [8];
  undefined1 local_134 [12];
  uint local_128;
  undefined1 local_11c [276];
  undefined4 local_8;
  
  local_8 = DAT_00425774;
  iVar1 = (*FUN_0041d07f)(param_1,&local_148);
  if (iVar1 != -1) {
    *param_2 = -(uint)(local_148 != 0x80) & local_148;
    uVar2 = ___timet_from_ft(local_144);
    param_2[1] = uVar2;
    uVar2 = ___timet_from_ft(local_13c);
    param_2[2] = uVar2;
    uVar2 = ___timet_from_ft(local_134);
    param_2[3] = uVar2;
    param_2[4] = local_128;
    FUN_00f5dd9c(param_2 + 5,local_11c);
    return iVar1;
  }
  uVar2 = (*(code *)0x6274e99d)();
  if (1 < uVar2) {
    if (uVar2 < 4) {
      uRam004276b0 = 2;
      return -1;
    }
    if (uVar2 == 8) {
      uRam004276b0 = 0xc;
      return -1;
    }
    if (uVar2 == 0x12) {
      uRam004276b0 = 2;
      return -1;
    }
  }
  uRam004276b0 = 0x16;
                    /* WARNING: Read-only address (ram,0x004276b0) is written */
  return -1;
}

