// FUN_0068c7dd at 0068c7dd

int __thiscall FUN_0068c7dd(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  uint local_c;
  uint local_8;
  
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 4) + 0xc);
  FUN_0064f779();
  iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
    *(int *)(param_1 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      puVar7 = *(undefined4 **)(param_1 + 8);
      for (uVar4 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      puVar7 = *(undefined4 **)(param_1 + 0x1c);
      for (uVar4 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
      for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined1 *)puVar7 = 0;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      local_8 = 0;
      if (*(int *)(param_1 + 0x38) != 0) {
        do {
          iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) + local_8 * 4);
          if ((*(ushort *)(iVar1 + 2) & 0xfff0) != 0) {
            local_c = 0;
            if (*(int *)(iVar1 + 0xc) != 0) {
              do {
                FUN_0068c081(local_8,*(undefined4 *)(*(int *)(iVar1 + 0x10) + local_c * 4));
                local_c = local_c + 1;
              } while (local_c < *(uint *)(iVar1 + 0xc));
            }
            local_c = 0;
            if (*(int *)(iVar1 + 4) != 0) {
              do {
                FUN_0068c00c(local_8,*(undefined4 *)(*(int *)(iVar1 + 8) + local_c * 4));
                local_c = local_c + 1;
              } while (local_c < *(uint *)(iVar1 + 4));
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(param_1 + 0x38));
      }
      iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
      *(int *)(param_1 + 0xc) = iVar1;
      if (iVar1 != 0) {
        iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
        *(int *)(param_1 + 0x20) = iVar1;
        if (iVar1 != 0) {
          iVar1 = 0;
          iVar6 = 0;
          uVar4 = 0;
          if (*(int *)(param_1 + 0x38) != 0) {
            do {
              iVar2 = uVar4 * 4;
              *(int *)(iVar2 + *(int *)(param_1 + 0xc)) = iVar1;
              iVar1 = iVar1 + *(int *)(iVar2 + *(int *)(param_1 + 8));
              *(int *)(iVar2 + *(int *)(param_1 + 0x20)) = iVar6;
              iVar6 = iVar6 + *(int *)(iVar2 + *(int *)(param_1 + 0x1c));
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(uint *)(param_1 + 0x38));
          }
          uVar4 = 0;
          iVar1 = iVar1 << 2;
          iVar2 = FUN_004eea60(iVar1);
          *(int *)(param_1 + 0x10) = iVar2;
          if (iVar2 != 0) {
            iVar2 = FUN_004eea60(iVar1);
            *(int *)(param_1 + 0x14) = iVar2;
            if (iVar2 != 0) {
              iVar1 = FUN_004eea60(iVar1);
              *(int *)(param_1 + 0x18) = iVar1;
              if (iVar1 != 0) {
                iVar1 = FUN_004eea60(iVar6 << 2);
                *(int *)(param_1 + 0x24) = iVar1;
                if (iVar1 != 0) {
                  puVar7 = *(undefined4 **)(param_1 + 8);
                  for (uVar5 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar7 = 0;
                    puVar7 = puVar7 + 1;
                  }
                  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                    *(undefined1 *)puVar7 = 0;
                    puVar7 = (undefined4 *)((int)puVar7 + 1);
                  }
                  puVar7 = *(undefined4 **)(param_1 + 0x1c);
                  for (uVar5 = *(uint *)(param_1 + 0x38) & 0x3fffffff; uVar5 != 0; uVar5 = uVar5 - 1
                      ) {
                    *puVar7 = 0;
                    puVar7 = puVar7 + 1;
                  }
                  for (iVar1 = 0; iVar1 != 0; iVar1 = iVar1 + -1) {
                    *(undefined1 *)puVar7 = 0;
                    puVar7 = (undefined4 *)((int)puVar7 + 1);
                  }
                  local_8 = 0;
                  if (*(int *)(param_1 + 0x38) != 0) {
                    do {
                      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x18) + local_8 * 4);
                      if ((*(ushort *)(iVar1 + 2) & 0xfff0) != 0) {
                        local_c = 0;
                        if (*(int *)(iVar1 + 4) != 0) {
                          do {
                            FUN_0068c00c(local_8,*(undefined4 *)(*(int *)(iVar1 + 8) + local_c * 4))
                            ;
                            local_c = local_c + 1;
                          } while (local_c < *(uint *)(iVar1 + 4));
                        }
                        local_c = 0;
                        if (*(int *)(iVar1 + 0xc) != 0) {
                          do {
                            FUN_0068c081(local_8,*(undefined4 *)
                                                  (*(int *)(iVar1 + 0x10) + local_c * 4));
                            local_c = local_c + 1;
                          } while (local_c < *(uint *)(iVar1 + 0xc));
                        }
                      }
                      local_8 = local_8 + 1;
                    } while (local_8 < *(uint *)(param_1 + 0x38));
                  }
                  local_c = 0;
                  if (*(int *)(param_1 + 0x38) != 0) {
                    do {
                      iVar1 = local_c * 4;
                      FUN_0068c17b(*(int *)(param_1 + 0x10) +
                                   *(int *)(iVar1 + *(int *)(param_1 + 0xc)) * 4,
                                   *(int *)(param_1 + 8) + iVar1);
                      FUN_0068c17b(*(int *)(param_1 + 0x24) +
                                   *(int *)(iVar1 + *(int *)(param_1 + 0x20)) * 4,
                                   *(int *)(param_1 + 0x1c) + iVar1);
                      local_c = local_c + 1;
                    } while (local_c < *(uint *)(param_1 + 0x38));
                  }
                  iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
                  *(int *)(param_1 + 0x3c) = iVar1;
                  if (iVar1 != 0) {
                    iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
                    *(int *)(param_1 + 0x40) = iVar1;
                    if (iVar1 != 0) {
                      iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
                      *(int *)(param_1 + 0x44) = iVar1;
                      if (iVar1 != 0) {
                        iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
                        *(int *)(param_1 + 0x34) = iVar1;
                        if (iVar1 != 0) {
                          if (*(int *)(param_1 + 0x38) != 0) {
                            do {
                              iVar6 = uVar4 * 4;
                              iVar1 = *(int *)(iVar6 + *(int *)(*(int *)(param_1 + 4) + 0x18));
                              *(uint *)(iVar6 + *(int *)(param_1 + 0x3c)) = uVar4;
                              *(int *)(iVar6 + *(int *)(param_1 + 0x44)) = iVar1;
                              *(undefined4 *)(iVar1 + 0x24) = 0xffffffff;
                              if ((*(ushort *)(iVar1 + 2) & 0xfff0) == 0) {
LAB_0068cb2d:
                                uVar3 = 1;
                              }
                              else {
                                iVar1 = FUN_0064a67c();
                                uVar3 = 0;
                                if (iVar1 != 0) goto LAB_0068cb2d;
                              }
                              uVar4 = uVar4 + 1;
                              *(undefined4 *)(iVar6 + *(int *)(param_1 + 0x34)) = uVar3;
                            } while (uVar4 < *(uint *)(param_1 + 0x38));
                          }
                          iVar6 = 0;
                          *(undefined4 *)(param_1 + 0x48) = 0;
                          iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
                          *(int *)(param_1 + 0x28) = iVar1;
                          if (iVar1 != 0) {
                            iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
                            *(int *)(param_1 + 0x2c) = iVar1;
                            if (iVar1 != 0) {
                              iVar1 = FUN_004eea60(*(int *)(param_1 + 0x38) << 2);
                              *(int *)(param_1 + 0x30) = iVar1;
                              if (iVar1 != 0) {
                                if (param_2 != 0) {
                                  do {
                                    iVar1 = FUN_0068c770();
                                    if (iVar1 < 0) {
                                      return iVar1;
                                    }
                                  } while (iVar1 != 1);
                                  uVar4 = 0;
                                  if (*(int *)(param_1 + 0x38) != 0) {
                                    do {
                                      *(undefined4 *)
                                       (*(int *)(*(int *)(param_1 + 4) + 0x18) + uVar4 * 4) =
                                           *(undefined4 *)
                                            (*(int *)(param_1 + 0x44) +
                                            *(int *)(*(int *)(param_1 + 0x3c) + uVar4 * 4) * 4);
                                      uVar4 = uVar4 + 1;
                                    } while (uVar4 < *(uint *)(param_1 + 0x38));
                                  }
                                }
                                goto LAB_0068cbc2;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  iVar6 = -0x7ff8fff2;
LAB_0068cbc2:
  FUN_004eead0(*(undefined4 *)(param_1 + 8));
  FUN_004eead0(*(undefined4 *)(param_1 + 0xc));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x10));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x14));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x18));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x1c));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x20));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x24));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x28));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x2c));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x30));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x34));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x3c));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x40));
  FUN_004eead0(*(undefined4 *)(param_1 + 0x44));
  return iVar6;
}

