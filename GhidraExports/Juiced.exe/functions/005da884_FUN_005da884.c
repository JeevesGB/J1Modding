// FUN_005da884 at 005da884

int FUN_005da884(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_ec [24];
  int local_d4;
  undefined1 local_cc [24];
  int local_b4;
  undefined1 local_ac [104];
  uint local_44;
  float local_40;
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
  int *local_c;
  int local_8;
  
  local_c = (int *)0x0;
  FUN_005eab93();
  if ((param_1 == (int *)0x0) || (param_2 == (code *)0x0)) {
    iVar3 = -0x7789f794;
  }
  else {
    local_44 = (**(code **)(*param_1 + 0x34))(param_1);
    iVar3 = (**(code **)(*param_1 + 0x44))(param_1,0,local_ec);
    if (-1 < iVar3) {
      local_18 = FUN_004eea60(local_d4 << 4);
      if (local_18 == 0) {
        local_18 = 0;
      }
      else {
        FUN_00418260(local_18,0x10,local_d4,FUN_0068bf5c);
      }
      if (local_18 == 0) {
        iVar3 = -0x7ff8fff2;
      }
      else {
        local_24 = 0;
        if (local_44 != 0) {
          do {
            iVar3 = (**(code **)(*param_1 + 0x48))(param_1,0,local_24,&local_c);
            if ((iVar3 < 0) ||
               (iVar3 = (**(code **)(*param_1 + 0x44))(param_1,local_24,local_cc), iVar3 < 0))
            goto LAB_005daf7c;
            if (local_24 == 0) {
              uVar4 = 0x20000;
            }
            else {
              uVar4 = 0;
            }
            iVar3 = FUN_005ead67(local_ac,local_c,0,0,0,uVar4);
            if (iVar3 < 0) goto LAB_005daf7c;
            piVar2 = (int *)FUN_005f5c26(local_ac);
            if (piVar2 == (int *)0x0) {
LAB_005dafa6:
              iVar3 = -0x7789f794;
              goto LAB_005daf7c;
            }
            FUN_005ec8ee();
            local_1c = (float)local_b4;
            local_14 = local_b4;
            if (local_b4 < 0) {
              local_1c = local_1c + 4.2949673e+09;
            }
            local_1c = 1.0 / local_1c;
            local_10 = 0;
            local_3c = 0.0;
            local_40 = local_1c + local_1c;
            local_38 = local_40;
            local_34 = local_40;
            if (0 < local_b4) {
              do {
                local_8 = 0;
                local_20 = 1.0 - ((float)local_10 + (float)local_10 + 1.0) * local_1c;
                iVar3 = local_18;
                do {
                  local_2c = local_20;
                  local_28 = 1.0 - ((float)local_8 + (float)local_8 + 1.0) * local_1c;
                  local_30 = 1.0;
                  (*param_2)(iVar3,&local_30,&local_3c,param_3);
                  iVar1 = local_10;
                  iVar3 = iVar3 + 0x10;
                  local_8 = local_8 + 1;
                } while (local_8 < local_14);
                (**(code **)(*piVar2 + 8))(local_10,0,local_18);
                local_10 = iVar1 + 1;
              } while (local_10 < local_14);
            }
            (**(code **)*piVar2)(1);
            if (local_c != (int *)0x0) {
              (**(code **)(*local_c + 8))(local_c);
              local_c = (int *)0x0;
            }
            iVar3 = (**(code **)(*param_1 + 0x48))(param_1,1,local_24,&local_c);
            if ((iVar3 < 0) || (iVar3 = FUN_005ead67(local_ac,local_c,0,0,0,0), iVar3 < 0))
            goto LAB_005daf7c;
            piVar2 = (int *)FUN_005f5c26(local_ac);
            if (piVar2 == (int *)0x0) goto LAB_005dafa6;
            FUN_005ec8ee();
            local_3c = 0.0;
            local_10 = 0;
            local_38 = local_40;
            local_34 = local_40;
            if (0 < local_14) {
              do {
                local_8 = 0;
                local_20 = 1.0 - ((float)local_10 + (float)local_10 + 1.0) * local_1c;
                iVar3 = local_18;
                do {
                  local_2c = local_20;
                  local_30 = -1.0;
                  local_28 = ((float)local_8 + (float)local_8 + 1.0) * local_1c - 1.0;
                  (*param_2)(iVar3,&local_30,&local_3c,param_3);
                  iVar1 = local_10;
                  iVar3 = iVar3 + 0x10;
                  local_8 = local_8 + 1;
                } while (local_8 < local_14);
                (**(code **)(*piVar2 + 8))(local_10,0,local_18);
                local_10 = iVar1 + 1;
              } while (local_10 < local_14);
            }
            (**(code **)*piVar2)(1);
            if (local_c != (int *)0x0) {
              (**(code **)(*local_c + 8))(local_c);
              local_c = (int *)0x0;
            }
            iVar3 = (**(code **)(*param_1 + 0x48))(param_1,2,local_24,&local_c);
            if ((iVar3 < 0) || (iVar3 = FUN_005ead67(local_ac,local_c,0,0,0,0), iVar3 < 0))
            goto LAB_005daf7c;
            piVar2 = (int *)FUN_005f5c26(local_ac);
            if (piVar2 == (int *)0x0) goto LAB_005dafa6;
            FUN_005ec8ee();
            local_3c = local_40;
            local_10 = 0;
            local_38 = 0.0;
            local_34 = local_40;
            if (0 < local_14) {
              do {
                local_8 = 0;
                local_20 = ((float)local_10 + (float)local_10 + 1.0) * local_1c - 1.0;
                iVar3 = local_18;
                do {
                  local_2c = 1.0;
                  local_28 = local_20;
                  local_30 = ((float)local_8 + (float)local_8 + 1.0) * local_1c - 1.0;
                  (*param_2)(iVar3,&local_30,&local_3c,param_3);
                  iVar1 = local_10;
                  iVar3 = iVar3 + 0x10;
                  local_8 = local_8 + 1;
                } while (local_8 < local_14);
                (**(code **)(*piVar2 + 8))(local_10,0,local_18);
                local_10 = iVar1 + 1;
              } while (local_10 < local_14);
            }
            (**(code **)*piVar2)(1);
            if (local_c != (int *)0x0) {
              (**(code **)(*local_c + 8))(local_c);
              local_c = (int *)0x0;
            }
            iVar3 = (**(code **)(*param_1 + 0x48))(param_1,3,local_24,&local_c);
            if ((iVar3 < 0) || (iVar3 = FUN_005ead67(local_ac,local_c,0,0,0,0), iVar3 < 0))
            goto LAB_005daf7c;
            piVar2 = (int *)FUN_005f5c26(local_ac);
            if (piVar2 == (int *)0x0) goto LAB_005dafa6;
            FUN_005ec8ee();
            local_3c = local_40;
            local_10 = 0;
            local_38 = 0.0;
            local_34 = local_40;
            if (0 < local_14) {
              do {
                local_8 = 0;
                local_20 = 1.0 - ((float)local_10 + (float)local_10 + 1.0) * local_1c;
                iVar3 = local_18;
                do {
                  local_28 = local_20;
                  local_2c = -1.0;
                  local_30 = ((float)local_8 + (float)local_8 + 1.0) * local_1c - 1.0;
                  (*param_2)(iVar3,&local_30,&local_3c,param_3);
                  iVar1 = local_10;
                  iVar3 = iVar3 + 0x10;
                  local_8 = local_8 + 1;
                } while (local_8 < local_14);
                (**(code **)(*piVar2 + 8))(local_10,0,local_18);
                local_10 = iVar1 + 1;
              } while (local_10 < local_14);
            }
            (**(code **)*piVar2)(1);
            if (local_c != (int *)0x0) {
              (**(code **)(*local_c + 8))(local_c);
              local_c = (int *)0x0;
            }
            iVar3 = (**(code **)(*param_1 + 0x48))(param_1,4,local_24,&local_c);
            if ((iVar3 < 0) || (iVar3 = FUN_005ead67(local_ac,local_c,0,0,0,0), iVar3 < 0))
            goto LAB_005daf7c;
            piVar2 = (int *)FUN_005f5c26(local_ac);
            if (piVar2 == (int *)0x0) goto LAB_005dafa6;
            FUN_005ec8ee();
            local_3c = local_40;
            local_38 = local_40;
            local_10 = 0;
            local_34 = 0.0;
            if (0 < local_14) {
              do {
                local_8 = 0;
                local_20 = 1.0 - ((float)local_10 + (float)local_10 + 1.0) * local_1c;
                iVar3 = local_18;
                do {
                  local_28 = 1.0;
                  local_2c = local_20;
                  local_30 = ((float)local_8 + (float)local_8 + 1.0) * local_1c - 1.0;
                  (*param_2)(iVar3,&local_30,&local_3c,param_3);
                  iVar1 = local_10;
                  iVar3 = iVar3 + 0x10;
                  local_8 = local_8 + 1;
                } while (local_8 < local_14);
                (**(code **)(*piVar2 + 8))(local_10,0,local_18);
                local_10 = iVar1 + 1;
              } while (local_10 < local_14);
            }
            (**(code **)*piVar2)(1);
            if (local_c != (int *)0x0) {
              (**(code **)(*local_c + 8))(local_c);
              local_c = (int *)0x0;
            }
            iVar3 = (**(code **)(*param_1 + 0x48))(param_1,5,local_24,&local_c);
            if ((iVar3 < 0) || (iVar3 = FUN_005ead67(local_ac,local_c,0,0,0,0), iVar3 < 0))
            goto LAB_005daf7c;
            piVar2 = (int *)FUN_005f5c26(local_ac);
            if (piVar2 == (int *)0x0) goto LAB_005dafa6;
            FUN_005ec8ee();
            local_3c = local_40;
            local_38 = local_40;
            local_10 = 0;
            local_34 = 0.0;
            if (0 < local_14) {
              do {
                local_8 = 0;
                local_20 = 1.0 - ((float)local_10 + (float)local_10 + 1.0) * local_1c;
                iVar3 = local_18;
                do {
                  local_2c = local_20;
                  local_28 = -1.0;
                  local_30 = 1.0 - ((float)local_8 + (float)local_8 + 1.0) * local_1c;
                  (*param_2)(iVar3,&local_30,&local_3c,param_3);
                  iVar1 = local_10;
                  iVar3 = iVar3 + 0x10;
                  local_8 = local_8 + 1;
                } while (local_8 < local_14);
                (**(code **)(*piVar2 + 8))(local_10,0,local_18);
                local_10 = iVar1 + 1;
              } while (local_10 < local_14);
            }
            (**(code **)*piVar2)(1);
            if (local_c != (int *)0x0) {
              (**(code **)(*local_c + 8))(local_c);
              local_c = (int *)0x0;
            }
            local_24 = local_24 + 1;
          } while (local_24 < local_44);
        }
        iVar3 = 0;
      }
LAB_005daf7c:
      if (local_c != (int *)0x0) {
        (**(code **)(*local_c + 8))(local_c);
        local_c = (int *)0x0;
      }
      FUN_004eead0(local_18);
    }
  }
  thunk_FUN_005eac85();
  return iVar3;
}

