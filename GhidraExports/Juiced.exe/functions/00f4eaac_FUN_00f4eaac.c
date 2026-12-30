// FUN_00f4eaac at 00f4eaac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00f4eaac(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_424 [4];
  undefined1 local_420 [4];
  undefined1 local_41c [4];
  int local_418;
  int local_414;
  undefined4 local_410;
  undefined1 local_40c [1024];
  undefined4 local_c;
  int local_8;
  
  FUN_00f681bc(param_1);
  puVar2 = (undefined4 *)FUN_00f5db3c(local_41c);
  local_c = *puVar2;
  do {
    uVar3 = FUN_00f6810c(local_424);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') {
      return 1;
    }
    uVar3 = FUN_00f55c3c(0x80000000,1,0,3,0,0);
    local_414 = (*FUN_0041d06a)(uVar3);
    local_410 = (*FUN_0041d07f)(local_414,0);
    iVar4 = FUN_00f55c3c();
    uVar3 = FUN_00f5214c(0x41d600,local_410,iVar4 + 0xff);
    FUN_00f4e49c(param_1,param_2,uVar3);
    if (local_414 != -1) {
      local_418 = 0;
      do {
        iVar4 = (*FUN_0041d06a)(local_414,local_40c,0x400,&local_8,0);
        if (iVar4 == 0) break;
        FUN_00f5e755(local_40c,1,local_8,param_2);
        local_418 = local_418 + local_8;
      } while (local_8 == 0x400);
      (*FUN_0041d056)(local_414);
    }
    uVar3 = FUN_00f5214c(0x41d618);
    FUN_00f4e49c(param_1,param_2,uVar3);
    FUN_00f505fc(local_420,0);
  } while( true );
}

