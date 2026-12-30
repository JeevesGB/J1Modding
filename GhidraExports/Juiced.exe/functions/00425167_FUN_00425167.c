// FUN_00425167 at 00425167

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_00425167(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_EAX;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  char *pcVar10;
  int iVar11;
  int unaff_ESI;
  int *piVar12;
  bool bVar13;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  uint uStack0000001c;
  undefined4 in_stack_00000020;
  int in_stack_00000024;
  undefined4 *in_stack_0000002c;
  uint in_stack_00000030;
  undefined4 in_stack_00000034;
  int in_stack_00000038;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  float in_stack_0000004c;
  undefined4 in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  float in_stack_0000005c;
  undefined4 in_stack_00000060;
  float in_stack_00000064;
  undefined4 in_stack_00000068;
  undefined4 in_stack_0000006c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_00000074;
  undefined4 in_stack_00000078;
  float in_stack_0000007c;
  undefined4 in_stack_00000080;
  uint in_stack_0000008c;
  uint in_stack_00000090;
  uint in_stack_00000094;
  uint in_stack_00000098;
  undefined4 in_stack_0000009c;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000a4;
  undefined4 in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  undefined4 in_stack_000000b4;
  undefined4 in_stack_000000b8;
  undefined4 in_stack_000000bc;
  int in_stack_000000c0;
  undefined4 in_stack_000000c4;
  undefined4 in_stack_000000c8;
  undefined4 in_stack_000000cc;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  int in_stack_000000e0;
  undefined4 in_stack_000000e4;
  int in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  uint in_stack_000000f4;
  uint in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;
  int in_stack_00000108;
  undefined4 in_stack_0000010c;
  undefined4 in_stack_00000110;
  undefined4 in_stack_00000114;
  undefined4 in_stack_00000118;
  int in_stack_000001e4;
  int in_stack_000001ec;
  
  *(int *)(param_1 + 0x2c) = unaff_ESI;
  iVar7 = *(int *)(param_2 + 0xc);
  puVar4 = *(undefined4 **)(iVar7 + 4);
  if (puVar4 == *(undefined4 **)(iVar7 + 0xc)) {
    FUN_00596120(puVar4,&stack0x0000001c,1,1);
  }
  else {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = in_EAX;
    }
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 4;
  }
  iVar11 = in_stack_000001ec;
  puVar4 = in_stack_0000002c;
  iVar7 = DAT_007666c0;
  uStack0000001c = unaff_ESI + 1;
  if (in_stack_00000030 <= uStack0000001c) {
    if (DAT_007666c0 != 0) {
      FUN_0059af90();
      piVar12 = (int *)(iVar7 + 0x10);
      piVar9 = piVar12;
      uVar5 = FUN_0059af90(piVar12);
      FUN_0040da40(uVar5,piVar9);
      if (*piVar12 != 0) {
        FUN_00401420();
      }
      *piVar12 = 0;
    }
    puVar6 = (undefined4 *)FUN_0059af90();
    bVar13 = DAT_0075e73c != 0;
    if (bVar13) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar6 + 4))(0x20,8);
    if (iVar7 != 0) {
      if (bVar13) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar7 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_00495b00(iVar7,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0x14));
      }
      *(undefined4 *)(iVar11 + 0x10) = uVar5;
      FUN_00497eb0(uVar5);
      iVar7 = DAT_007666c0;
      if (DAT_007666c0 != 0) {
        FUN_0059af90();
        uVar5 = FUN_0059af90();
        FUN_0040da40(iVar7 + 0x10,uVar5);
        uVar5 = FUN_0059af90();
        FUN_0059b310(uVar5);
      }
      pcVar10 = (char *)(puVar4[0x16] + 0xec);
      pcVar8 = pcVar10;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      in_stack_00000024 = (int)pcVar8 - (puVar4[0x16] + 0xed);
      if (in_stack_00000024 != 0) {
        iVar7 = puVar4[0x16];
        in_stack_00000060 = *(undefined4 *)(iVar7 + 0x15c);
        in_stack_0000004c = *(float *)(iVar7 + 0x150) * 2000.0;
        in_stack_00000064 = *(float *)(iVar7 + 0x14c) * 2000.0;
        in_stack_0000003c = 0;
        in_stack_00000040 = 0;
        in_stack_00000048 = 0;
        in_stack_0000006c = 0x42c80000;
        in_stack_00000070 = 0x43480000;
        in_stack_00000074 = 0x43000000;
        in_stack_00000078 = 0x42800000;
        in_stack_0000007c = 300.0;
        in_stack_00000050 = 0x3f800000;
        in_stack_00000058 = 0x41200000;
        in_stack_00000054 = 0x41100000;
        in_stack_0000005c = 200000.0;
        in_stack_00000068 = 0;
        in_stack_00000044 = 0;
        in_stack_00000080 = 0;
        iVar7 = FUN_0050fc10(pcVar10,&stack0x0000003c);
        if (iVar7 != 0) {
          pcVar10 = (char *)(puVar4[0x16] + 0xcc);
          pcVar8 = pcVar10;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          in_stack_00000024 = (int)pcVar8 - (puVar4[0x16] + 0xcd);
          if ((in_stack_00000024 == 0) ||
             (iVar7 = FUN_0050fc10(pcVar10,&stack0x00000040), iVar7 == 0)) {
            in_stack_00000040 = 0;
          }
          pcVar10 = (char *)(puVar4[0x16] + 0x10c);
          pcVar8 = pcVar10;
          do {
            cVar1 = *pcVar8;
            pcVar8 = pcVar8 + 1;
          } while (cVar1 != '\0');
          in_stack_00000024 = (int)pcVar8 - (puVar4[0x16] + 0x10d);
          if (in_stack_00000024 == 0) {
            in_stack_00000048 = 0;
          }
          else {
            iVar7 = FUN_0050fc10(pcVar10,&stack0x00000048);
            if (iVar7 == 0) {
              in_stack_00000048 = 0;
            }
            in_stack_0000007c = in_stack_0000005c * *(float *)(puVar4[0x16] + 0x154) * 0.01;
          }
          iVar7 = in_stack_000001e4;
          puVar6 = (undefined4 *)(in_stack_000001e4 + 0x28);
          FUN_00542300(*(undefined4 *)(SUB_0075dc74 + 4),&stack0x0000003c);
          thunk_FUN_00419ca3();
          if (in_stack_00000040 != 0) {
            thunk_FUN_00419ca3();
          }
          if (in_stack_00000038 != 0) {
            thunk_FUN_00419ca3();
          }
          (**(code **)(**(int **)(iVar7 + 8) + 0x10))(*puVar6);
          iVar11 = in_stack_000001e4;
        }
      }
      puVar4[1] = puVar4[1] + -1;
      uVar2 = puVar4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      *(undefined4 *)(DAT_0075e0a8 + 0x9c) = *(undefined4 *)(iVar11 + 8);
      FUN_005040e0();
      FUN_00422a70();
      iVar3 = SUB_0075dc74;
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x20) + 0x98) = 0;
      iVar7 = *(int *)(iVar11 + 8);
      if (*(int *)(iVar7 + 0x18) != 0) {
        *(undefined4 *)(iVar7 + 0x18) = 0;
        *(float *)(iVar7 + 0x20) = *(float *)(*(int *)(iVar7 + 8) + 0x18) - *(float *)(iVar7 + 0x1c)
        ;
      }
      piVar9 = (int *)(**(code **)(**(int **)(iVar3 + 4) + 4))();
      (**(code **)(*piVar9 + 0x18))(0x3f800000);
      piVar9 = *(int **)(SUB_0075dc74 + 0x9c);
      if (piVar9[0x20a] == 0) {
        FUN_00426ae0();
        (**(code **)(*piVar9 + 0x28))();
        piVar9[0x20a] = 0;
        piVar9[0x209] = 0;
        piVar9[0x208] = 2;
      }
      iVar7 = *(int *)(*(int *)(uStack0000001c + 4) + 4);
      piVar9 = (int *)(iVar7 + 8 + uStack0000001c);
      *piVar9 = *piVar9 + -1;
      puVar4 = (undefined4 *)(iVar7 + 4 + uStack0000001c);
      uVar2 = puVar4[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar4)(0);
        }
        else {
          (**(code **)*puVar4)(1);
        }
      }
      *(undefined4 *)(iVar11 + 0x2c) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x30) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x34) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x38) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x3c) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x40) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x44) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x48) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x4c) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x50) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x54) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x58) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x5c) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x60) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 100) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x68) = 0x3ca3d70a;
      *(undefined4 *)(iVar11 + 0x6c) = 0;
      *(undefined4 *)(iVar11 + 0x70) = 0;
      *(undefined4 *)(iVar11 + 0x78) = 0;
      *(undefined4 *)(iVar11 + 0x7c) = 0;
      return iVar11;
    }
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (in_stack_00000030 == 1) {
    in_stack_0000003c = in_stack_00000020;
    in_stack_00000034 = 0;
    in_stack_00000038 = 0;
    in_stack_00000040 = in_stack_00000024;
    if (**(int **)(SUB_0075dc74 + 0x6c) == 4) {
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar13 = DAT_0075e73c != 0;
      if (bVar13) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
      if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar13) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar7 != 0) {
        thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x00000034,&stack0x0000003c,
                           in_stack_00000010);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_0059af90();
      bVar13 = DAT_0075e73c != 0;
      if (bVar13) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
      if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar13) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar7 != 0) {
        thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x00000034,&stack0x0000003c,
                           in_stack_00000010);
      }
    }
    goto LAB_00425159;
  }
  if (in_stack_00000030 == 2) {
    if (uStack0000001c != 0) {
      if (uStack0000001c == 1) {
        in_stack_000000a8 = in_stack_00000014;
        in_stack_000000e4 = in_stack_00000020;
        in_stack_000000e8 = in_stack_00000024;
        in_stack_000000a4 = 0;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar13 = DAT_0075e73c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar13) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar7 != 0) {
          thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x000000a4,
                             &stack0x000000e4,in_stack_00000010);
        }
      }
      goto LAB_00425159;
    }
    in_stack_000000b4 = in_stack_00000020;
    in_stack_000000b8 = in_stack_00000014;
    in_stack_000000f4 = uStack0000001c;
    in_stack_000000f8 = uStack0000001c;
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar13 = DAT_0075e73c != 0;
    if (bVar13) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar13) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) goto LAB_00425159;
    puVar4 = &stack0x000000b4;
    puVar6 = &stack0x000000f4;
  }
  else if (in_stack_00000030 == 3) {
    if (uStack0000001c != 0) {
      if (uStack0000001c == 1) {
        in_stack_000000c4 = in_stack_00000018;
        in_stack_000000c8 = 0;
        in_stack_0000010c = in_stack_00000020;
        in_stack_00000110 = in_stack_00000014;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar13 = DAT_0075e73c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar13) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar7 != 0) {
          thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x000000c4,
                             &stack0x0000010c,in_stack_00000010);
        }
      }
      else if (uStack0000001c == 2) {
        in_stack_000000d4 = 0;
        in_stack_000000d8 = in_stack_00000014;
        in_stack_00000104 = in_stack_00000018;
        in_stack_00000108 = in_stack_00000024;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar13 = DAT_0075e73c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar13) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar7 != 0) {
          thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x000000d4,
                             &stack0x00000104,in_stack_00000010);
        }
      }
      goto LAB_00425159;
    }
    in_stack_000000fc = in_stack_00000018;
    in_stack_00000100 = in_stack_00000014;
    in_stack_0000008c = uStack0000001c;
    in_stack_00000090 = uStack0000001c;
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar13 = DAT_0075e73c != 0;
    if (bVar13) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar13) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) goto LAB_00425159;
    puVar4 = &stack0x000000fc;
    puVar6 = &stack0x0000008c;
  }
  else {
    if (in_stack_00000030 != 4) goto LAB_00425159;
    if (uStack0000001c != 0) {
      if (uStack0000001c == 1) {
        in_stack_000000ac = in_stack_00000018;
        in_stack_000000b0 = 0;
        in_stack_0000009c = in_stack_00000020;
        in_stack_000000a0 = in_stack_00000014;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar13 = DAT_0075e73c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar13) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar7 != 0) {
          thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x000000ac,
                             &stack0x0000009c,in_stack_00000010);
        }
      }
      else if (uStack0000001c == 2) {
        in_stack_000000cc = 0;
        in_stack_000000d0 = in_stack_00000014;
        in_stack_000000bc = in_stack_00000018;
        in_stack_000000c0 = in_stack_00000024;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar13 = DAT_0075e73c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar13) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar7 != 0) {
          thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x000000cc,
                             &stack0x000000bc,in_stack_00000010);
        }
      }
      else if (uStack0000001c == 3) {
        in_stack_00000114 = in_stack_00000018;
        in_stack_00000118 = in_stack_00000014;
        in_stack_000000dc = in_stack_00000020;
        in_stack_000000e0 = in_stack_00000024;
        puVar4 = (undefined4 *)FUN_0059af90();
        bVar13 = DAT_0075e73c != 0;
        if (bVar13) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
        if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar13) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar7 != 0) {
          thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),&stack0x00000114,
                             &stack0x000000dc,in_stack_00000010);
        }
      }
      goto LAB_00425159;
    }
    in_stack_000000ec = in_stack_00000018;
    in_stack_000000f0 = in_stack_00000014;
    in_stack_00000094 = uStack0000001c;
    in_stack_00000098 = uStack0000001c;
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar13 = DAT_0075e73c != 0;
    if (bVar13) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar4 + 4))(0x58,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar13) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) goto LAB_00425159;
    puVar4 = &stack0x000000ec;
    puVar6 = &stack0x00000094;
  }
  thunk_FUN_0041bf21(*(undefined4 *)(in_stack_000001ec + 8),puVar6,puVar4,in_stack_00000010);
LAB_00425159:
  iVar7 = FUN_0040ae8e();
  return iVar7;
}

