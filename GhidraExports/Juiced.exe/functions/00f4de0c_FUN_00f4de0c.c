// FUN_00f4de0c at 00f4de0c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00f4de0c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_420;
  undefined4 local_41c;
  int local_418;
  undefined1 local_414 [512];
  char local_214 [516];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0xffffffff;
  local_8 = 0;
  uVar1 = FUN_00f5214c(&DAT_0041d3e4,0,0x20019,&local_10,param_1);
  iVar2 = (*(code *)0xf89c0019)(0x80000002,uVar1);
  if (iVar2 == 0) {
    local_418 = 0;
    local_c = 0;
    while( true ) {
      local_420 = 0x200;
      local_41c = 0x200;
      iVar2 = (*FUN_0041d02a)(local_10,local_418,local_414,&local_420,0,0,local_214,&local_41c);
      if (iVar2 != 0) break;
      uVar1 = 0x41d41c;
      pcVar3 = __strlwr(local_214);
      iVar2 = FUN_00f5de9c(pcVar3,uVar1);
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 4) = 0;
      }
      uVar1 = FUN_00f5982c(local_214);
      uVar1 = FUN_00f4dd9c(uVar1,local_414);
      FUN_00f5056c(uVar1);
      local_418 = local_418 + 1;
    }
    (*pcRam0041d030)(local_10);
  }
  return;
}

