// FUN_00f4ec3c at 00f4ec3c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00f4ec3c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 local_14d4 [8];
  undefined1 local_14cc [8];
  undefined1 local_14c4 [8];
  undefined1 local_14bc [8];
  char local_14b4 [4100];
  int local_4b0;
  undefined1 local_4ac [4];
  undefined1 local_4a8 [8];
  undefined1 local_4a0 [8];
  undefined1 local_498 [12];
  undefined4 local_48c;
  char *local_36c;
  int local_368;
  undefined4 local_364;
  undefined4 local_360 [7];
  undefined1 local_344 [256];
  undefined1 local_244 [268];
  int local_138;
  undefined4 local_134;
  int local_130;
  undefined4 local_12c;
  int local_128 [72];
  undefined4 uStack_8;
  
  uStack_8 = 0xf4ec49;
  local_130 = 0;
  local_134 = 0;
  local_12c = 0;
  piVar4 = local_128;
  for (iVar3 = 0x49; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  iVar3 = FUN_00f4f87c();
  if (iVar3 == 0) {
    if (((*(int *)(param_1 + 0xa30) == 0) || (*(int *)(param_1 + 0xa34) == 0)) ||
       (*(int *)(param_1 + 0xa38) == 0)) {
      local_134 = 0;
    }
    else {
      FUN_00f4de0c();
      local_130 = (**(code **)(param_1 + 0xa30))(2,0);
      uVar1 = (**(code **)(param_1 + 0xa30))(4,0);
      *(undefined4 *)(param_1 + 0x228) = uVar1;
      if (local_130 == -1) {
        local_134 = 0;
      }
      else {
        local_12c = 0x128;
        uVar1 = FUN_00f5214c(0x41d628);
        FUN_00f4e49c(param_1,param_2,uVar1);
        iVar3 = (**(code **)(param_1 + 0xa34))(local_130,&local_12c);
        if (iVar3 == 0) {
          local_134 = 0;
        }
        else {
          local_138 = 0;
          local_364 = 0;
          puVar5 = local_360;
          for (iVar3 = 0x88; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          do {
            if (local_128[1] != 0) {
              iVar3 = (*FUN_0041d08b)();
              if (local_128[1] != iVar3) {
                local_138 = FUN_00f4e20c(local_128[1],local_128[3],&local_364,0x224);
                if (local_138 != 0) {
                  local_36c = (char *)FUN_00f4df5c(local_244);
                  _memset(local_14b4,0,0x1000);
                  if (local_36c != (char *)0x0) {
                    _sprintf(local_14b4,"\x01",local_36c);
                  }
                  local_36c = (char *)FUN_00f4e8dc(local_128[1]);
                  sVar2 = _strlen(local_36c);
                  if (sVar2 != 0) {
                    _sprintf(local_14b4,(char *)0x41d644,local_14b4,local_36c);
                  }
                  sVar2 = _strlen(local_14b4);
                  if (sVar2 == 0) {
                    FUN_00f4e49c(param_1,param_2,FUN_0041d658,local_344);
                  }
                  else {
                    FUN_00f4e49c(param_1,param_2,0x41d64c,local_344,local_14b4);
                  }
                  uVar1 = FUN_00f5214c(0x41d660,local_244);
                  FUN_00f4e49c(param_1,param_2,uVar1);
                  local_4b0 = (*FUN_0041d08b)(0x400,0,local_128[1]);
                  if (local_4b0 != -1) {
                    iVar3 = (*(code *)0x81001297)
                                      (local_4b0,local_14c4,local_14d4,local_14cc,local_14bc);
                    if (iVar3 != 0) {
                      uVar1 = FUN_00f4e04c(local_14c4,3);
                      uVar1 = FUN_00f5214c(0x41d680,uVar1);
                      FUN_00f4e49c(param_1,param_2,uVar1);
                    }
                    (*FUN_0041d056)(local_4b0);
                  }
                  local_368 = (*(code *)0x52e90000)(local_244,local_4ac);
                  if (local_368 != -1) {
                    uVar1 = FUN_00f5214c(0x41d6a8);
                    FUN_00f4e49c(param_1,param_2,uVar1);
                    uVar1 = FUN_00f4e04c(local_4a8,3);
                    uVar1 = FUN_00f5214c(0x41d6c8,uVar1);
                    FUN_00f4e49c(param_1,param_2,uVar1);
                    uVar1 = FUN_00f4e04c(local_498,3);
                    uVar1 = FUN_00f5214c(0x41d6f0,uVar1);
                    FUN_00f4e49c(param_1,param_2,uVar1);
                    uVar1 = FUN_00f4e04c(local_4a0,3);
                    uVar1 = FUN_00f5214c(&DAT_0041d71c,uVar1);
                    FUN_00f4e49c(param_1,param_2,uVar1);
                    uVar1 = FUN_00f5214c(0x41d748,local_48c);
                    FUN_00f4e49c(param_1,param_2,uVar1);
                    (*FUN_0041d056)(local_368);
                  }
                }
              }
            }
            iVar3 = (**(code **)(param_1 + 0xa38))(local_130,&local_12c);
          } while (iVar3 != 0);
          local_134 = 1;
        }
        (*FUN_0041d056)(local_130);
      }
    }
  }
  else {
    local_134 = 0;
  }
  return local_134;
}

