// FUN_005da66e at 005da66e

int FUN_005da66e(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_e4 [84];
  undefined1 local_90 [24];
  int local_78;
  undefined1 local_70 [24];
  int local_58;
  float local_54;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  uint local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  FUN_005eab93();
  if ((param_1 == (int *)0x0) || (param_2 == (code *)0x0)) {
    iVar3 = -0x7789f794;
  }
  else {
    local_24 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar3 = (**(code **)(*param_1 + 0x44))(param_1,0,local_90);
    if (-1 < iVar3) {
      local_10 = FUN_004eea60(local_78 << 4);
      if (local_10 == 0) {
        local_10 = 0;
      }
      else {
        FUN_00418260(local_10,0x10,local_78,FUN_0068bf5c);
      }
      if (local_10 == 0) {
        iVar3 = -0x7ff8fff2;
      }
      else {
        local_c = 0;
        if (local_24 != 0) {
          do {
            iVar3 = (**(code **)(*param_1 + 0x44))(param_1,local_c,local_70);
            if (iVar3 < 0) goto LAB_005da702;
            (**(code **)(*param_1 + 0x48))(param_1,local_c,&local_8);
            if (local_c == 0) {
              uVar4 = 0x20000;
            }
            else {
              uVar4 = 0;
            }
            iVar3 = FUN_005ead67(local_e4,local_8,0,0,0,uVar4);
            iVar1 = local_58;
            if (iVar3 < 0) goto LAB_005da702;
            local_34 = (float)local_58;
            local_20 = local_54;
            if (local_58 < 0) {
              local_34 = local_34 + 4.2949673e+09;
            }
            local_34 = 1.0 / local_34;
            local_1c = local_54;
            local_30 = (float)(int)local_54;
            if ((int)local_54 < 0) {
              local_30 = local_30 + 4.2949673e+09;
            }
            local_30 = 1.0 / local_30;
            local_2c = local_34;
            local_28 = local_30;
            piVar2 = (int *)FUN_005f5c26(local_e4);
            if (piVar2 == (int *)0x0) {
              iVar3 = -0x7789f794;
              goto LAB_005da702;
            }
            FUN_005ec8ee();
            local_14 = 0;
            if (0 < (int)local_20) {
              do {
                local_18 = 0;
                if (0 < iVar1) {
                  local_1c = ((float)local_14 + 0.5) * local_28;
                  iVar3 = local_10;
                  do {
                    local_38 = local_1c;
                    local_3c = ((float)local_18 + 0.5) * local_2c;
                    (*param_2)(iVar3,&local_3c,&local_34,param_3);
                    iVar3 = iVar3 + 0x10;
                    local_18 = local_18 + 1;
                  } while (local_18 < iVar1);
                }
                (**(code **)(*piVar2 + 8))(local_14,0,local_10);
                local_14 = local_14 + 1;
              } while (local_14 < (int)local_20);
            }
            (**(code **)*piVar2)(1);
            if (local_8 != (int *)0x0) {
              (**(code **)(*local_8 + 8))(local_8);
              local_8 = (int *)0x0;
            }
            local_c = local_c + 1;
          } while (local_c < local_24);
        }
        iVar3 = 0;
      }
LAB_005da702:
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))(local_8);
        local_8 = (int *)0x0;
      }
      FUN_004eead0(local_10);
    }
  }
  thunk_FUN_005eac85();
  return iVar3;
}

