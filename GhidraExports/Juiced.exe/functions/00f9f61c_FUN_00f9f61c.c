// FUN_00f9f61c at 00f9f61c

undefined4 FUN_00f9f61c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_9c;
  undefined1 local_98 [4];
  int local_94;
  undefined4 local_90;
  int local_8c;
  undefined4 local_88;
  char local_84 [128];
  
  local_9c = 0;
  local_90 = 0x42;
  _sprintf(local_84,(char *)0x4165c0,param_1);
  while( true ) {
    local_94 = 0xffffffff;
    local_94 = (*(code *)0x48b0853)(local_84,0xc0000000,0,0,3,0,0);
    if (local_94 != -1) break;
    iVar1 = (*(code *)0x8bffff34)();
    if ((iVar1 != 0xe7) || (iVar1 = (*(code *)0x8b00184d)(local_84,100), iVar1 == 0))
    goto LAB_00f9f729;
  }
  local_88 = 2;
  local_8c = (*(code *)0x2de80574)(local_94,&local_88,0,0);
  if (local_8c == 0) {
    local_8c = 0;
  }
  else {
    local_8c = (*(code *)0x18244c8d)(local_94,&local_90,4,local_98,0);
    if (local_8c != 0) {
      local_9c = 1;
    }
  }
LAB_00f9f729:
  (*(code *)0xe80574c9)(local_94);
  return local_9c;
}

