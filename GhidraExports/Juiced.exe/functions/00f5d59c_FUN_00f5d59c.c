// FUN_00f5d59c at 00f5d59c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00f5d59c(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 local_53c [260];
  int local_438;
  int local_434;
  undefined4 local_430;
  undefined1 local_42c [516];
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 local_215;
  undefined4 local_214;
  char local_210;
  char local_20c [515];
  char local_9;
  undefined4 local_8;
  
  local_8 = 0xf5d5a9;
  local_215 = 0;
  _memset(&local_214,0,8);
  local_214 = 8;
  local_8 = 0;
  local_9 = 0;
  iVar1 = (*(code *)0xcccccccc)(param_1,0x41018,0,0,&local_214,8,&local_8,0);
  if (iVar1 == 0) {
    local_215 = 0;
  }
  else {
    local_9 = local_210;
    iVar1 = (int)local_210;
    FUN_00f5c67c(0x420f64);
    pcVar2 = (char *)allocator<>(iVar1);
    _sprintf(local_20c,pcVar2);
    local_21c = 0;
    iVar1 = (*(code *)0xf89c0019)(0x80000002,local_20c,0,0x20019,&local_21c);
    if (iVar1 == 0) {
      local_220 = 0x200;
      puVar5 = &local_220;
      puVar3 = local_42c;
      uVar7 = 0;
      uVar6 = 0;
      FUN_00f5c67c(FUN_00420f90);
      uVar6 = allocator<>(uVar6,uVar7,puVar3,puVar5);
      iVar1 = (*(code *)0x110)(local_21c,uVar6);
      if (iVar1 == 0) {
        puVar3 = local_42c;
        FUN_00f5c67c(0x420f9c);
        pcVar2 = (char *)allocator<>(puVar3);
        _sprintf(local_20c,pcVar2);
        local_430 = 0;
        iVar1 = (*(code *)0xf89c0019)(0x80000002,local_20c,0,0x20019,&local_430);
        if (iVar1 == 0) {
          local_220 = 0x100;
          puVar5 = &local_220;
          pcVar2 = local_20c;
          uVar7 = 0;
          uVar6 = 0;
          FUN_00f5c67c(0x420fc8);
          uVar6 = allocator<>(uVar6,uVar7,pcVar2,puVar5);
          iVar1 = (*(code *)0x110)(local_430,uVar6);
          if (iVar1 == 0) {
            local_215 = 1;
            uVar6 = FUN_00f5982c(local_20c);
            FUN_00f5dd9c(param_2 + 0x381,uVar6);
          }
          local_434 = 1;
          for (local_438 = 0; local_438 < local_434; local_438 = local_438 + 1) {
            local_434 = FUN_00f5d03c(local_42c,param_2,local_438);
          }
          iVar1 = FUN_00f5b97c(param_2 + 0x381,1);
          if (iVar1 == 0) {
            FUN_00f5dd9c(local_53c,param_2 + 0x481);
            puVar3 = (undefined1 *)FUN_00f5e59c(local_53c,0x2e);
            if (puVar3 != (undefined1 *)0x0) {
              *puVar3 = 0;
            }
            FUN_00f5ddac(local_53c,0x420fd8);
            iVar1 = FUN_00f5b97c(local_53c,1);
            if (iVar1 != 0) {
              FUN_00f5dd9c(param_2 + 0x381,local_53c);
              local_215 = 1;
            }
          }
          (*FUN_0041d02a)(local_430);
        }
      }
      local_228 = 0;
      local_220 = 4;
      puVar5 = &local_220;
      puVar4 = &local_228;
      uVar7 = 0;
      uVar6 = 0;
      FUN_00f5c67c(0x420fe0);
      uVar6 = allocator<>(uVar6,uVar7,puVar4,puVar5);
      iVar1 = (*(code *)0x110)(local_21c,uVar6);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x695) = local_228;
      }
      else {
        *(undefined4 *)(param_2 + 0x695) = 0;
      }
      local_224 = 0;
      local_220 = 4;
      puVar5 = &local_220;
      puVar4 = &local_224;
      uVar7 = 0;
      uVar6 = 0;
      FUN_00f5c67c(0x420ff0);
      uVar6 = allocator<>(uVar6,uVar7,puVar4,puVar5);
      iVar1 = (*(code *)0x110)(local_21c,uVar6);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x699) = local_224;
      }
      else {
        *(undefined4 *)(param_2 + 0x699) = 0;
      }
      (*FUN_0041d02a)(local_21c);
    }
  }
  return local_215;
}

