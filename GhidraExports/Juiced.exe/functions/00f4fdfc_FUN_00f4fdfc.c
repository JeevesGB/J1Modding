// FUN_00f4fdfc at 00f4fdfc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00f4fdfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_3440;
  undefined1 local_343c [8196];
  undefined4 local_1438;
  undefined4 local_1434;
  undefined4 local_1430;
  undefined1 local_142c [4096];
  undefined1 local_42c [8];
  undefined1 local_424 [512];
  int local_224;
  int local_220;
  undefined1 local_21c [516];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_00f5214c(0x41dc70,param_1);
  FUN_00f4e49c(param_1,param_2,uVar1);
  local_c = 0;
  uVar1 = FUN_00f5214c(0x41dc80,0,0x20019,&local_8);
  local_c = (*(code *)0xf89c0019)(0x80000001,uVar1);
  uVar1 = 0;
  if (local_c != 0) {
    uVar1 = FUN_00f5214c(0x41dca0,0,0x20019,&local_8);
    uVar1 = (*(code *)0xf89c0019)(0x80000002,uVar1);
  }
  if (local_8 == 0) {
    uVar1 = 0;
  }
  else {
    local_220 = 0;
    local_c = uVar1;
    while( true ) {
      local_18 = 0x200;
      iVar2 = (*(code *)0x2444c700)(local_8,local_220,local_21c,&local_18,0,0,0,0);
      if (iVar2 != 0) break;
      FUN_00f4e49c(param_1,param_2,0x41dcc0,local_21c);
      iVar2 = (*(code *)0xf89c0019)(local_8,local_21c,0,0x20019,&local_14);
      if (iVar2 == 0) {
        local_224 = 0;
        while( true ) {
          local_18 = 0x200;
          iVar2 = (*(code *)0x2444c700)(local_14,local_224,local_424,&local_18,0,0,0,0);
          if (iVar2 != 0) break;
          FUN_00f4e49c(param_1,param_2,0x41dcc8,local_424);
          iVar2 = (*(code *)0xf89c0019)(local_14,local_424,0,0x20019,&local_10);
          if (iVar2 == 0) {
            local_3440 = 0x1000;
            local_1430 = 0;
            uVar1 = FUN_00f5214c(0x41dcd0,0,0,local_142c,&local_3440);
            iVar2 = (*(code *)0x110)(local_10,uVar1);
            if (iVar2 == 0) {
              (*(code *)0x539fe900)(local_10,0,0,0,0,0,0,0,0,0,0,local_42c);
              (*FUN_0041d074)(local_42c,&local_1438);
              FUN_00f5985c(local_142c,local_3440,local_343c);
              uVar1 = FUN_00f5214c(&DAT_0041dcdc,local_343c,local_1438,local_1434);
              FUN_00f4e49c(param_1,param_2,uVar1);
            }
            local_3440 = 0x1000;
            uVar1 = FUN_00f5214c(0x41dcfc,0,0,local_142c,&local_3440);
            iVar2 = (*(code *)0x110)(local_10,uVar1);
            if (iVar2 == 0) {
              (*(code *)0x539fe900)(local_10,0,0,0,0,0,0,0,0,0,0,local_42c);
              (*FUN_0041d074)(local_42c,&local_1438);
              FUN_00f5985c(local_142c,local_3440,local_343c);
              uVar1 = FUN_00f5214c(0x41dd0c,local_343c,local_1438,local_1434);
              FUN_00f4e49c(param_1,param_2,uVar1);
            }
            local_3440 = 0x1000;
            uVar1 = FUN_00f5214c(0x41dd2c,0,0,local_142c,&local_3440);
            iVar2 = (*(code *)0x110)(local_10,uVar1);
            if (iVar2 == 0) {
              (*(code *)0x539fe900)(local_10,0,0,0,0,0,0,0,0,0,0,local_42c);
              (*FUN_0041d074)(local_42c,&local_1438);
              FUN_00f5985c(local_142c,local_3440,local_343c);
              uVar1 = FUN_00f5214c(0x41dd3c,local_343c,local_1438,local_1434);
              FUN_00f4e49c(param_1,param_2,uVar1);
            }
            (*FUN_0041d02a)(local_10);
          }
          local_224 = local_224 + 1;
        }
        (*FUN_0041d02a)(local_14);
      }
      local_220 = local_220 + 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}

