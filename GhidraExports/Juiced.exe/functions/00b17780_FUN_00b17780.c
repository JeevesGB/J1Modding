// FUN_00b17780 at 00b17780

int FUN_00b17780(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,undefined4 param_5,
                uint *param_6)

{
  uint local_6cc;
  uint local_6c8;
  uint local_6c4;
  uint local_6c0;
  uint local_6bc;
  uint local_6b8;
  uint local_6b4;
  uint local_6b0;
  uint local_6ac;
  uint local_6a8;
  uint local_6a4;
  uint local_6a0;
  uint local_69c;
  uint local_698;
  uint local_694;
  undefined1 local_67c [4];
  uint local_678;
  uint local_674;
  undefined4 local_570;
  undefined1 local_56c [4];
  uint local_568;
  uint local_564;
  uint local_460;
  uint local_45c;
  undefined4 *local_358;
  int *local_354;
  undefined4 *local_350;
  undefined1 local_34c [4];
  uint local_348;
  uint local_344;
  undefined4 local_240;
  undefined1 local_23c [4];
  uint local_238;
  uint local_234;
  uint local_130;
  uint local_12c;
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  if (param_2 == 7) {
    local_8 = 0;
    local_20 = 0;
    local_8 = FUN_00b7f5b0(&DAT_00e8a9e4,param_1,&local_20);
    if (local_8 == 0) {
      if ((param_4 < 0xc) || (*param_6 < 4)) {
        local_8 = 3;
      }
      else {
        local_c = param_4;
        local_14 = operator_new(param_4);
        local_1c = *param_6;
        local_24 = operator_new(local_1c);
        local_240 = 8;
        FUN_00b74200(2,local_20 + 0x210,8,&local_348,&local_240);
        local_240 = 8;
        FUN_00b74200(2,local_20 + 0x314,8,&local_238,&local_240);
        local_130 = local_348 ^ local_238;
        local_12c = local_344 ^ local_234;
        _memset(local_34c,0,0x104);
        _memset(local_23c,0,0x104);
        local_8 = FUN_00b7ffb0(2,&local_130,8,param_3,param_4,local_14,&local_c);
        _memset(&local_130,0,0x100);
        if (local_8 == 0) {
          local_18 = local_14;
          local_28 = local_24;
          if (*local_14 == 1) {
            local_694 = 0xc;
          }
          else {
            if (*local_14 == 2) {
              local_698 = 4;
            }
            else {
              if (*local_14 == 6) {
                local_69c = 4;
              }
              else {
                if (*local_14 == 7) {
                  local_6a0 = 0x18;
                }
                else {
                  if (*local_14 == 0xc) {
                    local_6a4 = 0x1008;
                  }
                  else {
                    if (*local_14 == 3) {
                      local_6a8 = 4;
                    }
                    else {
                      if (*local_14 == 5) {
                        local_6ac = 4;
                      }
                      else {
                        if (*local_14 == 8) {
                          local_6b0 = 0x3208;
                        }
                        else {
                          if (*local_14 == 9) {
                            local_6b4 = 0x3208;
                          }
                          else {
                            if (*local_14 == 10) {
                              local_6b8 = 4;
                            }
                            else {
                              if (*local_14 == 0xd) {
                                local_6bc = 4;
                              }
                              else {
                                if (*local_14 == 0xe) {
                                  local_6c0 = 4;
                                }
                                else {
                                  if (*local_14 == 0xb) {
                                    local_6c4 = 4;
                                  }
                                  else {
                                    if ((*local_14 < 0x10) || (0x31 < *local_14)) {
                                      if ((*local_14 < 0x33) || (0x35 < *local_14)) {
                                        local_6cc = 0xffffffff;
                                      }
                                      else {
                                        local_6cc = 8;
                                      }
                                      local_6c8 = local_6cc;
                                    }
                                    else {
                                      local_6c8 = 8;
                                    }
                                    local_6c4 = local_6c8;
                                  }
                                  local_6c0 = local_6c4;
                                }
                                local_6bc = local_6c0;
                              }
                              local_6b8 = local_6bc;
                            }
                            local_6b4 = local_6b8;
                          }
                          local_6b0 = local_6b4;
                        }
                        local_6ac = local_6b0;
                      }
                      local_6a8 = local_6ac;
                    }
                    local_6a4 = local_6a8;
                  }
                  local_6a0 = local_6a4;
                }
                local_69c = local_6a0;
              }
              local_698 = local_69c;
            }
            local_694 = local_698;
          }
          local_10 = local_694;
          if (*param_6 < local_694) {
            local_8 = 9;
          }
          else {
            if (*local_14 == 1) {
              local_350 = local_24;
              *local_24 = 0xb502cbf7;
              local_24[1] = DAT_00f4c85c;
              local_24[2] = DAT_00f4c860;
            }
            else if (*local_14 == 2) {
              local_354 = local_14;
              local_358 = local_24;
              *local_24 = 0xb502cbf7;
              PTR_DAT_00e8a9e8 = (undefined *)local_14[3];
            }
            else {
              FUN_00b17d90(*local_14,local_14,local_c,local_24,&local_1c);
            }
            local_570 = 8;
            FUN_00b74200(2,local_20 + 0x210,8,&local_678,&local_570);
            local_570 = 8;
            FUN_00b74200(2,local_20 + 0x314,8,&local_568,&local_570);
            local_460 = local_678 ^ local_568;
            local_45c = local_674 ^ local_564;
            _memset(local_67c,0,0x104);
            _memset(local_56c,0,0x104);
            local_8 = FUN_00b7ffb0(1,&local_460,8,local_24,local_10,param_5,param_6);
            _memset(&local_460,0,0x100);
            _free(local_14);
            _free(local_24);
          }
        }
      }
    }
  }
  else {
    local_8 = FUN_00b7f640(&DAT_00e8a9e4,param_1,param_2,param_3,param_4,param_5,param_6,
                           FUN_00b74200);
  }
  return local_8;
}

