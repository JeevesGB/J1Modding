// FUN_007b5ee0 at 007b5ee0

/* WARNING: Removing unreachable block (ram,0x007b5f02) */
/* WARNING: Removing unreachable block (ram,0x007b653a) */

undefined4 FUN_007b5ee0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00df78ac == 0) {
    DAT_00df78ac = param_1;
    (*DAT_0104d5ca)(&DAT_00df7830);
    (*DAT_0104d5ca)(&DAT_00df7328);
    FUN_007b6560();
    iVar2 = FUN_007b7f80(s_kernel32_dll_0102c5e4,s_CreateFileA_0102c5d8,FUN_007b7500,&DAT_00df7884,0
                        );
    if (iVar2 == 0) {
      iVar2 = FUN_007b7f80(s_kernel32_dll_0102c600,s_CreateFileW_0102c5f4,FUN_007b7590,&DAT_00df7354
                           ,0);
      if (iVar2 == 0) {
        iVar2 = FUN_007b7f80(s_kernel32_dll_0102c61c,s_CloseHandle_0102c610,FUN_007b7650,
                             &DAT_00df7344,0);
        if (iVar2 == 0) {
          iVar2 = FUN_007b7f80(s_kernel32_dll_0102c638,s_ReadFile_0102c62c,FUN_007b76b0,
                               &DAT_00df787c,0);
          if (iVar2 == 0) {
            iVar2 = FUN_007b7f80(s_kernel32_dll_0102c65c,s_CreateFileMappingA_0102c648,FUN_007b7dc0,
                                 &DAT_00df782c,0);
            if (iVar2 == 0) {
              iVar2 = FUN_007b7f80(s_kernel32_dll_0102c680,s_CreateFileMappingW_0102c66c,
                                   FUN_007b7df0,&DAT_00df7888,0);
              if (iVar2 == 0) {
                iVar2 = FUN_007b7f80(s_kernel32_dll_0102c6a4,s_OpenFileMappingA_0102c690,
                                     FUN_007b7e20,&DAT_00df7894,0);
                if (iVar2 == 0) {
                  iVar2 = FUN_007b7f80(s_kernel32_dll_0102c6c8,s_OpenFileMappingW_0102c6b4,
                                       FUN_007b7e40,&DAT_00df7898,0);
                  if (iVar2 == 0) {
                    iVar2 = FUN_007b7f80(s_kernel32_dll_0102c6e8,s_MapViewOfFile_0102c6d8,
                                         FUN_007b7e90,&DAT_00df785c,0);
                    if (iVar2 == 0) {
                      iVar2 = FUN_007b7f80(s_kernel32_dll_0102c708,s_MapViewOfFileEx_0102c6f8,
                                           FUN_007b7e60,&DAT_00df781c,0);
                      if (iVar2 == 0) {
                        iVar2 = FUN_007b7f80(s_kernel32_dll_0102c728,s_UnmapViewOfFile_0102c718,
                                             FUN_007b7da0,&DAT_00df7828,0);
                        if (iVar2 == 0) {
                          iVar2 = FUN_007b7f80(s_kernel32_dll_0102c744,s_GetFileSize_0102c738,
                                               FUN_007b7000,&DAT_00df7890,0);
                          if (iVar2 == 0) {
                            iVar2 = FUN_007b7f80(s_kernel32_dll_0102c764,s_GetFileSizeEx_0102c754,
                                                 FUN_007b70a0,&DAT_00df7850,1);
                            if (iVar2 == 0) {
                              iVar2 = FUN_007b7f80(s_kernel32_dll_0102c784,s_SetFilePointer_0102c774
                                                   ,FUN_007b7110,&DAT_00df789c,0);
                              if (iVar2 == 0) {
                                iVar2 = FUN_007b7f80(s_kernel32_dll_0102c7a8,
                                                     s_SetFilePointerEx_0102c794,FUN_007b73a0,
                                                     &DAT_00df7880,1);
                                if (iVar2 == 0) {
                                  iVar2 = FUN_007b7f80(s_kernel32_dll_0102c7c8,
                                                       s_SetEndOfFile_0102c7b8,FUN_007b7420,
                                                       &DAT_00df7358,0);
                                  if (iVar2 == 0) {
                                    iVar2 = FUN_007b7f80(s_kernel32_dll_0102c7f4,
                                                         s_GetFileInformationByHandle_0102c7d8,
                                                         FUN_007b7490,&DAT_00df7860,0);
                                    if (iVar2 == 0) {
                                      iVar2 = FUN_007b7f80(s_kernel32_dll_0102c80c,s__hread_0102c804
                                                           ,FUN_007b6570,&DAT_00df7820,0);
                                      if (iVar2 == 0) {
                                        iVar2 = FUN_007b7f80(s_kernel32_dll_0102c824,
                                                             s__lclose_0102c81c,FUN_007b67d0,
                                                             &DAT_00df7868,0);
                                        if (iVar2 == 0) {
                                          iVar2 = FUN_007b7f80(s_kernel32_dll_0102c83c,
                                                               s__lopen_0102c834,FUN_007b6880,
                                                               &DAT_00df7818,0);
                                          if (iVar2 == 0) {
                                            iVar2 = FUN_007b7f80(s_kernel32_dll_0102c854,
                                                                 s__lcreat_0102c84c,FUN_007b6bd0,
                                                                 &DAT_00df7870,0);
                                            if (iVar2 == 0) {
                                              iVar2 = FUN_007b7f80(s_kernel32_dll_0102c86c,
                                                                   s__llseek_0102c864,FUN_007b6c50,
                                                                   &DAT_00df784c,0);
                                              if (iVar2 == 0) {
                                                iVar2 = FUN_007b7f80(s_kernel32_dll_0102c884,
                                                                     s__lread_0102c87c,FUN_007b6de0,
                                                                     &DAT_00df7340,0);
                                                if (iVar2 == 0) {
                                                  iVar2 = FUN_007b7f80(s_kernel32_dll_0102c8a0,
                                                                       s_OpenFile_0102c894,
                                                                       FUN_007b6f80,&DAT_00df734c,0)
                                                  ;
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_007b7f80(s_kernel32_dll_0102c8bc,
                                                                         s_FindClose_0102c8b0,
                                                                         FUN_007b7c20,&DAT_00df7810,
                                                                         0);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_007b7f80(s_kernel32_dll_0102c8dc,
                                                                           s_FindFirstFileA_0102c8cc
                                                                           ,FUN_007b7a40,
                                                                           &DAT_00df788c,0);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_007b7f80(s_kernel32_dll_0102c8fc
                                                                             ,
                                                  s_FindFirstFileW_0102c8ec,FUN_007b7b10,
                                                  &DAT_00df7350,0);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_007b7f80(s_kernel32_dll_0102c91c,
                                                                         s_FindNextFileA_0102c90c,
                                                                         FUN_007b7960,&DAT_00df7824,
                                                                         0);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_007b7f80(s_kernel32_dll_0102c93c,
                                                                           s_FindNextFileW_0102c92c,
                                                                           FUN_007b79d0,
                                                                           &DAT_00df7854,0);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_007b7f80(s_kernel32_dll_0102c95c
                                                                             ,
                                                  s_DuplicateHandle_0102c94c,FUN_007b7ec0,
                                                  &DAT_00df7348,0);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_007b7f80(s_kernel32_dll_0102c97c,
                                                                         s_LoadLibraryA_0102c96c,
                                                                         FUN_007b7d00,&DAT_00df7848,
                                                                         0);
                                                    if (iVar2 == 0) {
                                                      iVar2 = FUN_007b7f80(s_kernel32_dll_0102c99c,
                                                                           s_LoadLibraryW_0102c98c,
                                                                           FUN_007b7d40,
                                                                           &DAT_00df7864,0);
                                                      if (iVar2 == 0) {
                                                        iVar2 = FUN_007b7f80(s_kernel32_dll_0102c9bc
                                                                             ,
                                                  s_GetProcAddress_0102c9ac,FUN_007b7ca0,
                                                  &DAT_00df7874,0);
                                                  if (iVar2 == 0) {
                                                    iVar2 = FUN_007bb720(0);
                                                    if (iVar2 == 0) {
                                                      FUN_0083a1c0(
                                                  s_7001B7B69925565A37940C5329576FF0_0102c9d0);
                                                  uVar1 = 0;
                                                  }
                                                  else {
                                                    uVar1 = 1;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                  }
                                                  else {
                                                    uVar1 = 0;
                                                  }
                                                }
                                                else {
                                                  uVar1 = 0;
                                                }
                                              }
                                              else {
                                                uVar1 = 0;
                                              }
                                            }
                                            else {
                                              uVar1 = 0;
                                            }
                                          }
                                          else {
                                            uVar1 = 0;
                                          }
                                        }
                                        else {
                                          uVar1 = 0;
                                        }
                                      }
                                      else {
                                        uVar1 = 0;
                                      }
                                    }
                                    else {
                                      uVar1 = 0;
                                    }
                                  }
                                  else {
                                    uVar1 = 0;
                                  }
                                }
                                else {
                                  uVar1 = 0;
                                }
                              }
                              else {
                                uVar1 = 0;
                              }
                            }
                            else {
                              uVar1 = 0;
                            }
                          }
                          else {
                            uVar1 = 0;
                          }
                        }
                        else {
                          uVar1 = 0;
                        }
                      }
                      else {
                        uVar1 = 0;
                      }
                    }
                    else {
                      uVar1 = 0;
                    }
                  }
                  else {
                    uVar1 = 0;
                  }
                }
                else {
                  uVar1 = 0;
                }
              }
              else {
                uVar1 = 0;
              }
            }
            else {
              uVar1 = 0;
            }
          }
          else {
            uVar1 = 0;
          }
        }
        else {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

