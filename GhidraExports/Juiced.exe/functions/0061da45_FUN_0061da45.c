// FUN_0061da45 at 0061da45

int __thiscall FUN_0061da45(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_c = 0;
  local_1c = 0;
  iVar1 = FUN_004eea60(0x1c);
  if (iVar1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = FUN_0061634f();
  }
  if (local_8 == 0) {
LAB_0061df16:
    iVar1 = -0x7ff8fff2;
LAB_0061df1b:
    if (-1 < iVar1) goto LAB_0061df32;
  }
  else {
    iVar1 = FUN_004eea60(0x1c);
    if (iVar1 == 0) {
      local_c = 0;
    }
    else {
      local_c = FUN_0061634f();
    }
    if (local_c == 0) goto LAB_0061df16;
    iVar1 = FUN_004eea60(0x1c);
    if (iVar1 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = FUN_0061634f();
    }
    if (local_14 == 0) goto LAB_0061df16;
    iVar1 = FUN_004eea60(0x1c);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = FUN_0061634f();
    }
    if (local_18 == 0) goto LAB_0061df16;
    iVar1 = FUN_006163cb(&local_1c,4,0);
    if (-1 < iVar1) {
      if ((param_2 == 0) || (*(int *)(param_2 + 4) != 4)) {
LAB_0061dbd8:
        iVar1 = -0x7fffbffb;
        goto LAB_0061df1f;
      }
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0x328) = 0;
      *(undefined4 *)(param_1 + 0x324) = 0;
      *(undefined4 *)(param_1 + 0x32c) = 0;
      *(undefined4 *)(param_1 + 0x330) = 1;
      *(undefined4 *)(param_1 + 0x334) = 0;
      iVar1 = *(int *)(param_2 + 0x1c);
      if (iVar1 == 0) {
LAB_0061dbe2:
        if (*(int *)(param_1 + 0x358) != 0) {
          FUN_00616263(1);
          *(int *)(param_1 + 0x358) = 0;
        }
        iVar1 = FUN_006163cb(param_1 + 0x328,4,0);
        if ((((-1 < iVar1) && (iVar1 = FUN_006163cb(param_1 + 0x324,4,0), -1 < iVar1)) &&
            (iVar1 = FUN_006163cb(param_1 + 0x334,4,0), -1 < iVar1)) &&
           ((iVar1 = FUN_006163cb(param_1 + 0x330,4,0), -1 < iVar1 &&
            (iVar1 = FUN_0061655f(local_14), -1 < iVar1)))) {
          local_14 = 0;
          iVar1 = FUN_0061655f(local_18);
          if (-1 < iVar1) {
            local_18 = 0;
            *(undefined4 *)(param_1 + 0x338) = 0;
            *(undefined4 *)(param_1 + 0x340) = 0;
            iVar1 = FUN_0061657f(0,(undefined4 *)(param_1 + 0x338));
            if ((-1 < iVar1) && (iVar1 = FUN_0061657f(0,param_1 + 0x340), -1 < iVar1)) {
              for (iVar1 = *(int *)(param_1 + 0x34c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
                *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(*(int *)(iVar1 + 0x40) + 0x18);
                *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(*(int *)(iVar1 + 0x3c) + 0x18);
                *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x18);
                for (iVar2 = *(int *)(iVar1 + 0x30); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x34)) {
                  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x18);
                  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x18);
                  *(undefined4 *)(iVar2 + 0x44) = 0;
                }
              }
              for (iVar1 = *(int *)(param_1 + 0x348); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x34)) {
                for (iVar2 = *(int *)(iVar1 + 0x30); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x34)) {
                  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x18);
                  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x18);
                  *(undefined4 *)(iVar2 + 0x44) = 0;
                }
                for (iVar2 = *(int *)(iVar1 + 0x2c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x2c)) {
                  for (iVar3 = *(int *)(iVar2 + 0x28); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x34)) {
                    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(*(int *)(iVar3 + 0x40) + 0x18);
                    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(*(int *)(iVar3 + 0x3c) + 0x18);
                    *(undefined4 *)(iVar3 + 0x44) = 0;
                  }
                }
              }
              for (iVar1 = *(int *)(param_1 + 0x354); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
                *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x18);
                *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x18);
              }
              iVar1 = FUN_004eea60(*(undefined4 *)(param_1 + 0x338));
              *(int *)(param_1 + 0x33c) = iVar1;
              if (iVar1 != 0) {
                iVar1 = FUN_004eea60(*(undefined4 *)(param_1 + 0x340));
                *(int *)(param_1 + 0x344) = iVar1;
                if (iVar1 != 0) {
                  iVar1 = FUN_0061657f(*(undefined4 *)(param_1 + 0x33c),0);
                  if ((-1 < iVar1) &&
                     (iVar1 = FUN_0061657f(*(undefined4 *)(param_1 + 0x344),0), -1 < iVar1)) {
                    iVar2 = *(int *)(param_1 + 0x34c);
LAB_0061de47:
                    if (iVar2 == 0) {
                      local_10 = *(int *)(param_1 + 0x348);
                      while (local_10 != 0) {
                        iVar3 = local_10;
                        for (iVar2 = *(int *)(local_10 + 0x30); local_10 = iVar3, iVar2 != 0;
                            iVar2 = *(int *)(iVar2 + 0x34)) {
                          iVar1 = FUN_0061a44d(*(undefined4 *)(param_1 + 0x344),iVar2);
                          if (iVar1 < 0) {
                            pcVar4 = 
                            "ID3DXEffectCompiler: There was an error initializing technique annotation handles"
                            ;
                            goto LAB_0061de5e;
                          }
                          iVar3 = local_10;
                        }
                        for (local_1c = *(int *)(iVar3 + 0x2c); local_1c != 0;
                            local_1c = *(int *)(local_1c + 0x2c)) {
                          for (iVar2 = *(int *)(local_1c + 0x28); iVar2 != 0;
                              iVar2 = *(int *)(iVar2 + 0x34)) {
                            iVar1 = FUN_0061a44d(*(undefined4 *)(param_1 + 0x344),iVar2);
                            if (iVar1 < 0) {
                              pcVar4 = 
                              "ID3DXEffectCompiler: There was an error initializing pass annotation handles"
                              ;
                              goto LAB_0061de5e;
                            }
                            iVar3 = local_10;
                          }
                        }
                        local_10 = *(int *)(iVar3 + 0x34);
                      }
                      *(int *)(param_1 + 800) = param_2;
                    }
                    else {
                      iVar1 = FUN_0061a44d(*(undefined4 *)(param_1 + 0x344),iVar2);
                      if (-1 < iVar1) goto code_r0x0061de18;
                      pcVar4 = 
                      "ID3DXEffectCompiler: There was an error initializing parameter handles";
LAB_0061de5e:
                      FUN_005fb3c6(param_1 + 0x28,0,0,pcVar4);
                    }
                    goto LAB_0061df1b;
                  }
                  goto LAB_0061df1f;
                }
              }
              iVar1 = -0x7ff8fff2;
            }
          }
        }
        goto LAB_0061df1f;
      }
      do {
        if ((*(int *)(iVar1 + 4) != 1) || (iVar2 = *(int *)(iVar1 + 8), iVar2 == 0)) {
LAB_0061dbc5:
          FUN_005fb3c6(param_1 + 0x28,0,0,
                       "ID3DXEffectCompiler: There was an unexpected error in the parse tree");
          goto LAB_0061dbd8;
        }
        if (*(int *)(iVar2 + 4) != 0xc) {
          if (*(int *)(iVar2 + 4) != 6) goto LAB_0061dbc5;
          iVar3 = *(int *)(iVar2 + 0x10);
          if (iVar3 != 0) {
            if (iVar3 == 1) {
              iVar2 = FUN_0061cd0d(iVar2,local_14,local_c);
            }
            else if (iVar3 == 2) {
              iVar2 = FUN_0061a598(iVar2);
            }
            else {
              if (iVar3 != 3) goto LAB_0061dbd8;
              iVar2 = FUN_0061d7ba(iVar2,local_18,local_c);
            }
            if ((iVar2 < 0) && (-1 < local_10)) {
              local_10 = iVar2;
            }
          }
        }
        iVar1 = *(int *)(iVar1 + 0xc);
      } while (iVar1 != 0);
      iVar1 = local_10;
      if (-1 < local_10) goto LAB_0061dbe2;
      goto LAB_0061df1b;
    }
  }
LAB_0061df1f:
  FUN_005fb3c6(param_1 + 0x28,0,0,
               "ID3DXEffectCompiler: There was an error initializing the compiler");
LAB_0061df32:
  if (local_14 != 0) {
    FUN_006163aa(1);
  }
  if (local_18 != 0) {
    FUN_006163aa(1);
  }
  if (local_8 != 0) {
    FUN_006163aa(1);
  }
  if (local_c != 0) {
    FUN_006163aa(1);
  }
  return iVar1;
code_r0x0061de18:
  for (local_10 = *(int *)(iVar2 + 0x30); local_10 != 0; local_10 = *(int *)(local_10 + 0x34)) {
    iVar1 = FUN_0061a44d(*(undefined4 *)(param_1 + 0x344),local_10);
    if (iVar1 < 0) {
      pcVar4 = "ID3DXEffectCompiler: There was an error initializing parameter annotation handles";
      goto LAB_0061de5e;
    }
  }
  iVar2 = *(int *)(iVar2 + 0x34);
  goto LAB_0061de47;
}

