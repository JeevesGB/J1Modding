// FUN_005dafad at 005dafad

int FUN_005dafad(int *param_1,code *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_e4 [84];
  undefined1 local_90 [16];
  int local_80;
  undefined1 local_74 [16];
  int local_64;
  int local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  uint local_30;
  float local_2c;
  int local_28;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
  local_8 = (int *)0x0;
  FUN_005ead38();
  if ((param_1 == (int *)0x0) || (param_2 == (code *)0x0)) {
    iVar2 = -0x7789f794;
  }
  else {
    local_30 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar2 = (**(code **)(*param_1 + 0x44))(param_1,0,local_90);
    if (-1 < iVar2) {
      local_28 = local_80;
      local_10 = FUN_004eea60(local_80 << 4);
      if (local_10 == 0) {
        local_10 = 0;
      }
      else {
        FUN_00418260(local_10,0x10,local_28,FUN_0068bf5c);
      }
      if (local_10 == 0) {
        iVar2 = -0x7ff8fff2;
      }
      else {
        local_c = 0;
        if (local_30 != 0) {
          do {
            iVar2 = (**(code **)(*param_1 + 0x44))(param_1,local_c,local_74);
            if (iVar2 < 0) goto LAB_005db041;
            (**(code **)(*param_1 + 0x48))(param_1,local_c,&local_8);
            if (local_c == 0) {
              uVar4 = 0x20000;
            }
            else {
              uVar4 = 0;
            }
            iVar2 = FUN_005eb25b(local_e4,local_8,0,0,0,uVar4);
            if (iVar2 < 0) goto LAB_005db041;
            piVar1 = (int *)FUN_005f5c26(local_e4);
            if (piVar1 == (int *)0x0) {
              iVar2 = -0x7789f794;
              goto LAB_005db041;
            }
            FUN_005ec8ee();
            iVar2 = local_64;
            local_58 = (float)local_64;
            local_28 = local_60;
            local_3c = local_5c;
            if (local_64 < 0) {
              local_58 = local_58 + 4.2949673e+09;
            }
            local_58 = 1.0 / local_58;
            local_54 = (float)local_60;
            if (local_60 < 0) {
              local_54 = local_54 + 4.2949673e+09;
            }
            local_54 = 1.0 / local_54;
            local_20 = local_5c;
            local_50 = (float)(int)local_5c;
            if ((int)local_5c < 0) {
              local_50 = local_50 + 4.2949673e+09;
            }
            local_50 = 1.0 / local_50;
            local_18 = 0;
            local_38 = local_54;
            local_34 = local_50;
            local_2c = local_58;
            if (0 < (int)local_5c) {
              do {
                local_14 = 0;
                if (0 < local_28) {
                  do {
                    local_1c = 0;
                    if (0 < iVar2) {
                      local_40 = ((float)local_14 + 0.5) * local_38;
                      local_20 = ((float)local_18 + 0.5) * local_34;
                      iVar3 = local_10;
                      do {
                        local_48 = local_40;
                        local_44 = local_20;
                        local_4c = ((float)local_1c + 0.5) * local_2c;
                        (*param_2)(iVar3,&local_4c,&local_58,param_3);
                        iVar3 = iVar3 + 0x10;
                        local_1c = local_1c + 1;
                      } while (local_1c < iVar2);
                    }
                    (**(code **)(*piVar1 + 8))(local_14,local_18,local_10);
                    local_14 = local_14 + 1;
                  } while (local_14 < local_28);
                }
                local_18 = local_18 + 1;
              } while (local_18 < (int)local_3c);
            }
            (**(code **)*piVar1)(1);
            if (local_8 != (int *)0x0) {
              (**(code **)(*local_8 + 8))(local_8);
              local_8 = (int *)0x0;
            }
            local_c = local_c + 1;
          } while (local_c < local_30);
        }
        iVar2 = 0;
      }
LAB_005db041:
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))(local_8);
        local_8 = (int *)0x0;
      }
      FUN_004eead0(local_10);
    }
  }
  thunk_FUN_005ead3e();
  return iVar2;
}

