// FUN_00c47b50 at 00c47b50

/* WARNING: Removing unreachable block (ram,0x00c47bc0) */

undefined4 FUN_00c47b50(void)

{
  int iVar1;
  undefined4 uVar2;
  short local_18 [4];
  int local_10;
  short local_c [2];
  undefined1 local_8 [4];
  
  local_10 = 0;
  iVar1 = FUN_00c4e940(local_18,local_c,local_8);
  if (iVar1 == 0) {
    if (local_18[0] == 0) {
      local_10 = 1;
    }
    if ((local_18[0] == 1) && (local_c[0] == 0)) {
      local_10 = 1;
    }
    if (local_10 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

