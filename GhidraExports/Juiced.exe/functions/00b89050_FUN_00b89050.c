// FUN_00b89050 at 00b89050

undefined4 FUN_00b89050(int param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  DAT_00e8da20 = 0;
  if (((param_2 == (int *)0x0) || (param_1 == 0)) || (*param_2 < 1)) {
    DAT_00e8da20 = 1;
    uVar1 = 0;
  }
  else {
    _memset(&local_8,0,4);
    uVar2 = FUN_00b88f50();
    if (DAT_00e8da20 == 0) {
      local_8._1_1_ = (char)(uVar2 >> 8);
      if (local_8._1_1_ == -0x1c) {
        DAT_00e8da20 = 5;
        uVar1 = 0;
      }
      else if (local_8._1_1_ == -0x7e) {
        DAT_00e8da20 = 4;
        uVar1 = 0;
      }
      else if (local_8._1_1_ == -0x1f) {
        DAT_00e8da20 = 7;
        uVar1 = 0;
      }
      else if (local_8._1_1_ == -0x1d) {
        DAT_00e8da20 = 8;
        uVar1 = 0;
      }
      else if (local_8._1_1_ == -0x19) {
        DAT_00e8da20 = 9;
        uVar1 = 0;
      }
      else if (local_8._1_1_ == -0x18) {
        DAT_00e8da20 = 10;
        uVar1 = 0;
      }
      else if (local_8._1_1_ == -0x15) {
        DAT_00e8da20 = 0xb;
        uVar1 = 0;
      }
      else if (local_8._1_1_ == '\x01') {
        local_c = 0;
        local_8 = uVar2;
        for (local_10 = 0; local_10 < (int)(local_8 & 0xff); local_10 = local_10 + 1) {
          for (local_14 = 0; local_14 < 0x10; local_14 = local_14 + 1) {
            FUN_00b89270(local_10,local_14,0);
            iVar3 = FUN_00b89000(local_20,local_1c,local_18);
            if (iVar3 == param_3) {
              if (local_c < *param_2) {
                puVar4 = (undefined4 *)(local_c * 0xc + param_1);
                *puVar4 = local_20;
                puVar4[1] = local_1c;
                puVar4[2] = local_18;
              }
              local_c = local_c + 1;
            }
          }
        }
        *param_2 = local_c;
        if (local_c == 0) {
          DAT_00e8da20 = 4;
          uVar1 = 0;
        }
        else {
          DAT_00e8da20 = 0;
          uVar1 = 1;
        }
      }
      else {
        DAT_00e8da20 = 6;
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}

