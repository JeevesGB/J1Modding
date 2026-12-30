// FUN_00f5274c at 00f5274c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00f5274c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_bb8 [4];
  undefined1 local_bb4 [1028];
  char local_7b0 [1024];
  undefined1 local_3b0 [132];
  undefined4 local_32c;
  undefined1 local_328 [516];
  int local_124;
  undefined1 local_120 [260];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c84b;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00f5293c();
  local_8 = 0;
  local_18 = 0;
  local_14 = FUN_00f5214c(0x41de70);
  (*FUN_0041cffd)(0x80000002,local_14,&local_18);
  if (local_18 != 0) {
    local_1c = 0;
    while( true ) {
      iVar1 = (*pcRam0041d004)(local_18,local_1c,local_120,0x100);
      if (iVar1 != 0) break;
      local_124 = 0;
      (*FUN_0041cffd)(local_18,local_120,&local_124);
      if (local_124 != 0) {
        _memset(local_328,0,0x200);
        _memset(local_3b0,0,0x80);
        local_32c = 0x200;
        iVar1 = (*FUN_0041d01d)(local_124,0x41deac,0,0,local_328,&local_32c);
        if (iVar1 == 0) {
          local_32c = 0x80;
          (*FUN_0041d01d)(local_124,0x41deb8,0,0,local_3b0,&local_32c);
          _sprintf(local_7b0,(char *)0x41dec8,local_328,local_3b0);
          uVar2 = FUN_00f5272c(local_7b0);
          FUN_00f5296c(uVar2);
        }
      }
      local_1c = local_1c + 1;
    }
  }
  puVar3 = (undefined4 *)FUN_00f6810c(local_bb4);
  uVar2 = *puVar3;
  puVar3 = (undefined4 *)FUN_00f5db3c(local_bb8);
  FUN_00f5314c(*puVar3,uVar2);
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

