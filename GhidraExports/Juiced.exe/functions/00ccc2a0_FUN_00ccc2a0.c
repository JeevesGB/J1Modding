// FUN_00ccc2a0 at 00ccc2a0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00ccc2a0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_1434 [5124];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00dbe6cb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xccc2c2;
  local_20 = 0;
  local_28 = 0;
  local_1c = 0;
  local_28 = FUN_00d9af30(param_2,param_1,0);
  local_1c = FUN_00d9af30(8,&stack0x0000000c,0);
  local_18 = local_28 + local_1c;
  local_14 = 0;
  iVar1 = (*DAT_0104d8a2)(DAT_01001ac4,PTR_s_Software_SecuROM_01001ac8,0,0,0,0xf003f,0,&local_24,0);
  if (iVar1 == 0) {
    iVar1 = (*DAT_0104d8a2)(local_24,PTR_DAT_01001acc,0,0,0,0xf003f,0,&local_2c,0);
    if (iVar1 == 0) {
      iVar1 = (*DAT_0104d8a2)(local_2c,PTR_DAT_01001ad0,0,0,0,0xf003f,0,&local_30,0);
      if (iVar1 == 0) {
        iVar1 = (*DAT_0104d89a)(local_30,PTR_DAT_01001ad4,0,3,&stack0x0000000c,8);
        if (iVar1 == 0) {
          iVar1 = (*DAT_0104d89a)(local_30,PTR_DAT_01001ad8,0,3,param_1,param_2);
          if (iVar1 == 0) {
            iVar1 = (*DAT_0104d89a)(local_30,PTR_DAT_01001adc,0,3,&local_18,8);
            if (iVar1 == 0) {
              local_20 = 1;
              FUN_00838610(local_1434,s_7001546320C5E518DFBB86E00F1C1E20_01040128,local_28,local_1c,
                           local_18,local_14);
              local_8 = 0;
              uVar2 = FUN_00838870();
              FUN_0084e640(uVar2);
              local_8 = 0xffffffff;
              FUN_00838a40();
            }
          }
        }
      }
      (*DAT_0104d8aa)(local_30);
    }
    (*DAT_0104d8aa)(local_2c);
  }
  (*DAT_0104d8aa)(local_24);
  *unaff_FS_OFFSET = local_10;
  return local_20;
}

