// FUN_00ccbf40 at 00ccbf40

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00ccbf40(undefined4 param_1)

{
  size_t _Size;
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_28d4 [5124];
  undefined1 local_14d0 [5124];
  int local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_bc;
  int local_b8;
  int local_b4;
  undefined1 local_b0 [132];
  undefined4 local_2c;
  undefined4 local_28;
  void *local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00dbe6b6;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0xccbf62;
  local_20 = 0;
  local_28 = 0;
  local_b8 = 8;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_bc = 8;
  local_b4 = 0;
  local_1c = 0;
  _memset(local_b0,0,0x80);
  _Size = _strlen(PTR_s_Software_SecuROM_01001ac8);
  _memcpy(local_b0,PTR_s_Software_SecuROM_01001ac8,_Size);
  FUN_00c55fc0(local_b0,&DAT_0103fe6c);
  FUN_00c55fc0(local_b0,PTR_DAT_01001acc);
  FUN_00c55fc0(local_b0,&DAT_0103fe70);
  FUN_00c55fc0(local_b0,PTR_DAT_01001ad0);
  iVar1 = (*DAT_0104d8a6)(DAT_01001ac4,local_b0,0,0x20019,&local_2c);
  if (iVar1 == 0) {
    iVar1 = (*DAT_0104d89e)(local_2c,PTR_DAT_01001ad4,0,0,param_1,&local_b8);
    if ((iVar1 == 0) && (local_b8 != 0)) {
      iVar1 = (*DAT_0104d89e)(local_2c,PTR_DAT_01001ad8,0,0,0,&local_cc);
      if ((iVar1 == 0) && (local_cc != 0)) {
        local_24 = _malloc(local_cc + 5);
        if (local_24 != (void *)0x0) {
          iVar1 = (*DAT_0104d89e)(local_2c,PTR_DAT_01001ad8,0,0,local_24,&local_cc);
          if ((iVar1 == 0) && (local_cc != 0)) {
            iVar1 = (*DAT_0104d89e)(local_2c,PTR_DAT_01001adc,0,0,&local_c8,&local_bc);
            if (iVar1 == 0) {
              local_b4 = FUN_00d9af30(local_cc,local_24,0);
              local_1c = FUN_00d9af30(8,param_1,0);
              local_18 = local_b4 + local_1c;
              local_14 = 0;
              if ((local_18 == local_c8) && (local_c4 == 0)) {
                local_20 = 1;
                FUN_00838610(local_14d0,s_7001E53A05ED0E7750BEF82A5028A0B5_0103fe78,local_b4,
                             local_1c,local_18,local_c8);
                local_8 = 0;
                uVar2 = FUN_00838870();
                FUN_0084e640(uVar2);
                local_8 = 0xffffffff;
                FUN_00838a40();
              }
              else {
                FUN_00838610(local_28d4,s_7001E53A05ED0E7750BEF82A5028A0B5_0103ff90,local_b4,
                             local_1c,local_18,local_c8);
                local_8 = 1;
                uVar2 = FUN_00838870();
                FUN_0084e660(uVar2);
                local_8 = 0xffffffff;
                FUN_00838a40();
              }
            }
          }
        }
      }
    }
    (*DAT_0104d8aa)(local_2c);
  }
  *unaff_FS_OFFSET = local_10;
  return local_20;
}

