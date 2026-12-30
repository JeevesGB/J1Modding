// FUN_0047c660 at 0047c660

undefined4 __thiscall FUN_0047c660(int param_1,int param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  int *unaff_EBX;
  int *unaff_ESI;
  bool bVar9;
  undefined4 in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  undefined4 in_stack_ffffff90;
  undefined4 in_stack_ffffff94;
  undefined4 in_stack_ffffff98;
  int *piVar10;
  undefined4 in_stack_ffffff9c;
  undefined4 in_stack_ffffffa0;
  undefined4 in_stack_ffffffa4;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *local_1c;
  int iStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_8;
  
  if ((((*(int *)(param_1 + 0x10) == 0) && (DAT_0075df6c != 0)) &&
      (*(int *)(DAT_0075df6c + 0xf4) != 0)) && (DAT_0075e020 != (int *)0x0)) {
    FUN_004ee830();
  }
  uVar11 = DAT_00714d28;
  if ((DAT_0075ded8 != 0) &&
     ((*(int *)(*(int *)(param_2 + 0x40) + 0x44) == 0 ||
      (*(int *)(*(int *)(param_2 + 0x40) + 0x108) == 0)))) {
    DAT_0075ded8 = 0;
    thunk_FUN_0041a115();
    if (DAT_0075df5c != (int *)0x0) {
      (**(code **)(*DAT_0075df5c + 0x24))();
    }
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "closedown";
    *(undefined4 *)(iVar5 + 0xbc) = 1;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0878] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    if (((*(int *)(*(int *)(param_2 + 0x40) + 0x44) != 0) ||
        (*(int *)(*(int *)(param_2 + 0x40) + 0x3c) != 0)) && (iVar5 = FUN_005a9fa0(), iVar5 == 0)) {
      return 1;
    }
    iVar5 = FUN_004e6250();
    piVar10 = DAT_0075df64;
    if (iVar5 == 0) {
      if (DAT_0075df64 == (int *)0x0) {
        return 1;
      }
      if (DAT_0075df64[3] == 0) {
        return 1;
      }
    }
    bVar9 = DAT_0075df64 != (int *)0x0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (bVar9) {
      (**(code **)(*piVar10 + 0x28))();
    }
    iVar5 = FUN_004e6250();
    if (iVar5 != 0) {
      iVar5 = thunk_FUN_01066a70(0);
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x10) = 1;
        DAT_0075ded4 = 1;
        return 1;
      }
      if (*(int *)(param_1 + 0x40) == 0) {
        return 1;
      }
      DAT_0075ded8 = 1;
      return 1;
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      FUN_00409510();
      FUN_005a7f40(0,in_stack_ffffff98,in_stack_ffffff9c,in_stack_ffffffa0,in_stack_ffffffa4,uVar11,
                   uVar12,uVar13,uVar14,uVar15,uVar16);
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) != 0) {
        return 1;
      }
      pcVar7 = "online_friends";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar2 = *pcVar7;
        pcVar7[iVar5 + -0x6f0764] = cVar2;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      return 1;
    }
    thunk_FUN_0041a115();
    if (DAT_0075df5c != (int *)0x0) {
      (**(code **)(*DAT_0075df5c + 0x24))();
    }
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "closedown";
    *(undefined4 *)(iVar5 + 0xbc) = 1;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0878] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    if (((*(int *)(*(int *)(param_2 + 0x40) + 0x44) != 0) ||
        (*(int *)(*(int *)(param_2 + 0x40) + 0x3c) != 0)) && (iVar5 = FUN_005a9fa0(), iVar5 == 0)) {
      return 1;
    }
    iVar5 = FUN_004716f0();
    if (iVar5 == 0) {
      if (*(int *)(DAT_0075df6c + 0xe4) == -1) {
        return 1;
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
      DAT_0075de88 = 0;
      DAT_0075ded0 = 0;
      thunk_FUN_0041a115();
      if (DAT_0075df5c != (int *)0x0) {
        (**(code **)(*DAT_0075df5c + 0x24))();
      }
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(SUB_0075dc74 + 0x3c) == 0) {
        if (*(int *)(iVar5 + 0xbc) == 0) {
          pcVar7 = "link_lobby";
          *(undefined4 *)(iVar5 + 0xbc) = 1;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar5 + -0x6f1174] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
        }
      }
      else if (*(int *)(iVar5 + 0xbc) == 0) {
        pcVar7 = "closedown";
        *(undefined4 *)(iVar5 + 0xbc) = 1;
        do {
          cVar2 = *pcVar7;
          pcVar7[iVar5 + -0x6f0878] = cVar2;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        DAT_0075de50 = 0;
        return 1;
      }
      DAT_0075de50 = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    DAT_0075ded4 = 0;
    thunk_FUN_0041a115();
    if (DAT_0075df5c != (int *)0x0) {
      (**(code **)(*DAT_0075df5c + 0x24))();
    }
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) != 0) {
        return 1;
      }
      pcVar7 = "online_friends";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar2 = *pcVar7;
        pcVar7[iVar5 + -0x6f0764] = cVar2;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      return 1;
    }
    DAT_0075ded8 = 1;
    return 1;
  }
  local_1c = (undefined4 *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) == 1) {
    *local_1c = 0xffffffff;
    uVar11 = (**(code **)(*DAT_0075df5c + 0x20))(uVar11);
    (**(code **)(*DAT_0075df5c + 0x30))(uVar11);
    (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  puVar8 = local_1c;
  if (*(int *)(param_1 + 0x14) == 0) {
LAB_0047cb7f:
    *puVar8 = 0xffffffff;
    return 1;
  }
  puVar8 = (undefined4 *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 1) {
    *puVar8 = 0xffffffff;
    uVar11 = (**(code **)(*DAT_0075df5c + 0x20))(uVar11);
    (**(code **)(*DAT_0075df5c + 0x70))(uVar11,2);
    (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*(int *)(param_1 + 0x18) == 0) goto LAB_0047cb7f;
  if (*(int *)(param_1 + 0x20) == 1) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    FUN_004e26a0();
    uVar11 = (**(code **)(*DAT_0075df5c + 0x20))(DAT_00714d28);
    FUN_0047da50();
    FUN_00597770();
    (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
    thunk_FUN_0105c1d0();
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_voice";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f20d0] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    uVar11 = FUN_004e26a0();
    uVar12 = (**(code **)(*DAT_0075df5c + 0x20))(DAT_00714d28);
    (**(code **)(*DAT_0075df5c + 0x6c))(uVar12,uVar11,0);
    FUN_00597770();
    (**(code **)(*DAT_0075df5c + 0xc))(uVar12);
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  puVar1 = (undefined4 *)(param_1 + 0x34);
  if (*(int *)(param_1 + 0x34) == 1) {
    iVar5 = (**(code **)(*DAT_0075df5c + 0x20))(DAT_00714d28);
    if (iVar5 == -1) {
      *puVar1 = 0xffffffff;
      FUN_005a86c0("CLICK",0x3f800000);
      iVar5 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar5 + 0xbc) != 0) {
        return 1;
      }
      pcVar7 = "online_friends";
      *(undefined4 *)(iVar5 + 0xbc) = 7;
      do {
        cVar2 = *pcVar7;
        pcVar7[iVar5 + -0x6f0764] = cVar2;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
      return 1;
    }
    iVar6 = (**(code **)(*DAT_0075df5c + 0x68))(iVar5);
    *puVar1 = 0xffffffff;
    if (iVar6 != 0) {
      if (DAT_0075df6c == 0) {
        DAT_0075ded0 = 1;
        thunk_FUN_01058b40();
      }
      else {
        DAT_0075ded0 = 0;
      }
      if (DAT_0075df64 == (int *)0x0) {
        DAT_0075de88 = 1;
        thunk_FUN_0105aa00();
      }
      else {
        DAT_0075de88 = 0;
      }
      if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xe4) != -1)) &&
         (*(int *)(SUB_0075dc74 + 0x3c) != 0)) {
        *(undefined4 *)(param_1 + 0x40) = 1;
      }
      FUN_004ea3f0(1);
      FUN_004e43b0(iVar5);
      uVar16 = 0;
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0;
      *(undefined4 *)(param_1 + 0xc) = 1;
      FUN_00429e20();
      FUN_005a7f40(0,in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,uVar11,
                   uVar12,uVar13,uVar14,uVar15,uVar16);
      (**(code **)(*DAT_0075df5c + 0xc))(iVar5);
      return 1;
    }
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar12 = 0;
    uVar11 = 0;
    FUN_00409510();
    in_stack_ffffff8c = 0;
    in_stack_ffffff88 = 0x47ce66;
    FUN_005a7f40(0,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,in_stack_ffffff9c,uVar11,
                 uVar12,uVar13,uVar14,uVar15,uVar16);
    iVar6 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar6 + 0xbc) == 0) {
      pcVar7 = "online_friends";
      *(undefined4 *)(iVar6 + 0xbc) = 7;
      do {
        cVar2 = *pcVar7;
        pcVar7[iVar6 + -0x6f0764] = cVar2;
        pcVar7 = pcVar7 + 1;
      } while (cVar2 != '\0');
    }
    (**(code **)(*DAT_0075df5c + 0xc))(iVar5);
  }
  else if (*(int *)(param_1 + 0x34) == 0) {
    *puVar1 = 0xffffffff;
    goto LAB_0047cf61;
  }
  piVar4 = DAT_0075e020;
  piVar3 = DAT_0075df5c;
  uVar11 = DAT_00714d28;
  piVar10 = (int *)(param_1 + 0x30);
  if (*piVar10 == 1) {
    *piVar10 = -1;
    (**(code **)(*piVar4 + 0x5c))(DAT_00714d24,DAT_00714d28,*(undefined4 *)(param_1 + 0x38));
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*piVar10 == 0) {
    *piVar10 = -1;
LAB_0047cf61:
    FUN_005a86c0("CLICK",0x3f800000);
    return 1;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar5 = FUN_005a6fb0();
    if (iVar5 == 0) {
      return 1;
    }
    if (DAT_0075e020[10] == 0) {
      return 1;
    }
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
    FUN_0047da10();
    thunk_FUN_0105c1d0();
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_voice";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f20d0] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  puVar1 = (undefined4 *)(param_1 + 0x24);
  if (*(int *)(param_1 + 0x24) == 1) {
    *puVar1 = 0xffffffff;
    uVar11 = (**(code **)(*piVar3 + 0x20))(DAT_00714d28);
    (**(code **)(*DAT_0075df5c + 0x2c))(uVar11,2);
    (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  puStack_14 = puVar1;
  if (*(int *)(param_1 + 0x24) == 0) {
LAB_0047d1e1:
    *puStack_14 = 0xffffffff;
    return 1;
  }
  piVar10 = (int *)(param_1 + 0x28);
  if (*piVar10 == 1) {
    *piVar10 = -1;
    (**(code **)(*DAT_0075df5c + 0x28))(uVar11,0);
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*piVar10 == 0) {
    *piVar10 = -1;
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  puStack_14 = (undefined4 *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x2c) == 1) {
    *puStack_14 = 0xffffffff;
    FUN_0047c4c0(param_1);
    return 1;
  }
  if (*(int *)(param_1 + 0x2c) == 0) goto LAB_0047d1e1;
  if (((DAT_0075df6c != 0) && (*(int *)(SUB_0075dc74 + 0x3c) == 0)) && (8 < DAT_0075df70)) {
    thunk_FUN_0041a115();
    if (DAT_0075df5c != (int *)0x0) {
      (**(code **)(*DAT_0075df5c + 0x24))();
    }
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "loading";
    *(undefined4 *)(iVar5 + 0xbc) = 1;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6edc3c] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  if (*(int *)(param_2 + 0x88) != 5) {
    if (*(int *)(param_2 + 0x88) != 0xc) {
      return 1;
    }
    FUN_005a86c0("CLICK",0x3f800000);
    iVar5 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar5 + 0xbc) != 0) {
      return 1;
    }
    pcVar7 = "online_friends";
    *(undefined4 *)(iVar5 + 0xbc) = 7;
    do {
      cVar2 = *pcVar7;
      pcVar7[iVar5 + -0x6f0764] = cVar2;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    return 1;
  }
  iStack_18 = FUN_005a9910(&DAT_006ee37c);
  if (iStack_18 == 0) {
    return 1;
  }
  FUN_005a86c0("CLICK",0x3f800000);
  uVar11 = (**(code **)(*DAT_0075df5c + 0x20))(DAT_00714d28);
  iVar5 = FUN_005af7a0();
  if ((iVar5 == 0) || (DAT_0075df5c == (int *)0x0)) goto LAB_0047d39d;
  iVar5 = iVar5 + 0x28;
  iVar6 = FUN_005cbe06(iVar5,"accept_request");
  if (iVar6 == 0) {
    (**(code **)(*DAT_0075df5c + 0x2c))(uVar11,0);
    iVar5 = (**(code **)(*DAT_0075df5c + 0x58))(uVar11);
    if (iVar5 == 0) goto LAB_0047d39d;
    FUN_004094b0();
    FUN_00429880(DAT_00761600);
    FUN_00461210(&local_1c);
    (**(code **)(*DAT_0075e020 + 0x1c))(DAT_00714d28);
    FUN_00461210(&local_1c);
    FUN_00461210(&local_1c);
    piVar10 = unaff_ESI;
  }
  else {
    iVar6 = FUN_005cbe06(iVar5,"decline_request");
    if (iVar6 == 0) {
      (**(code **)(*DAT_0075df5c + 0x2c))(uVar11,1);
      goto LAB_0047d39d;
    }
    iVar6 = FUN_005cbe06(iVar5,"block");
    if (iVar6 == 0) {
      FUN_004094b0();
      FUN_00429880(DAT_00764f90);
      FUN_00461210(&local_1c);
      (**(code **)(*DAT_0075e020 + 0x1c))(DAT_00714d28);
      FUN_00461210(&local_1c);
      FUN_00461210(&local_1c);
      piVar10 = unaff_EBX;
    }
    else {
      iVar6 = FUN_005cbe06(iVar5,"voice_mail");
      if (iVar6 == 0) {
        if (DAT_0075e020[10] != 0) {
          FUN_0047da10();
          thunk_FUN_0105c1d0();
          iVar5 = *(int *)(param_2 + 0x40);
          if (*(int *)(iVar5 + 0xbc) == 0) {
            pcVar7 = "online_voice";
            *(undefined4 *)(iVar5 + 0xbc) = 7;
            do {
              cVar2 = *pcVar7;
              pcVar7[iVar5 + -0x6f20d0] = cVar2;
              pcVar7 = pcVar7 + 1;
            } while (cVar2 != '\0');
          }
          (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
          return 1;
        }
        uVar16 = 0;
        uVar15 = 0;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        unaff_ESI[7] = 1;
        FUN_00429e20();
        FUN_005a7f40(0,in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,
                     uVar11,uVar12,uVar13,uVar14,uVar15,uVar16);
        return 1;
      }
      iVar6 = FUN_005cbe06(iVar5,"accept_invite");
      if (iVar6 == 0) {
        FUN_004094b0();
        uVar11 = DAT_00760b20;
        if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xe4) != -1)) &&
           (uVar11 = DAT_00764ab0, *(int *)(DAT_0075df6c + 0xc) != 0)) {
          uVar11 = DAT_00764e80;
        }
        FUN_00429880(uVar11);
        if (((**(int **)(SUB_0075dc74 + 0x6c) == 2) && (iVar5 = FUN_004a6420(), iVar5 != 0)) &&
           (iVar5 = FUN_004a6420(), *(char *)(iVar5 + 3) != '\0')) {
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        uVar15 = 0;
        uVar14 = 1;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        FUN_00429e20();
        FUN_005a7f40(0,in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,
                     puVar8,uVar11,uVar12,uVar13,uVar14,uVar15);
        goto LAB_0047d8ee;
      }
      iVar6 = FUN_005cbe06(iVar5,"decline_invite");
      if (iVar6 == 0) {
        (**(code **)(*DAT_0075df5c + 0x70))(uVar11,1);
LAB_0047d39d:
        (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
        iVar5 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar5 + 0xbc) != 0) {
          return 1;
        }
        pcVar7 = "online_friends";
        *(undefined4 *)(iVar5 + 0xbc) = 7;
        do {
          cVar2 = *pcVar7;
          pcVar7[iVar5 + -0x6f0764] = cVar2;
          pcVar7 = pcVar7 + 1;
        } while (cVar2 != '\0');
        return 1;
      }
      iVar6 = FUN_005cbe06(iVar5,"remove_invite");
      if (iVar6 == 0) {
        FUN_004094b0();
        FUN_00429880(DAT_00761710);
        FUN_00461210(&local_1c);
        (**(code **)(*DAT_0075e020 + 0x1c))(DAT_00714d28);
        FUN_00461210(&local_1c);
        FUN_00461210(&local_1c);
        uVar16 = 0;
        uVar15 = 1;
        uVar14 = 0;
        uVar13 = 0;
        uVar12 = 0;
        FUN_00429e20();
        FUN_005a7f40(0,in_stack_ffffff88,in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,
                     param_1,uVar12,uVar13,uVar14,uVar15,uVar16);
        (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
        if (puVar1 == (undefined4 *)0x0) {
          return 1;
        }
        FUN_0059ade0();
        return 1;
      }
      iVar6 = FUN_005cbe06(iVar5,&DAT_006f1ff8);
      if (iVar6 == 0) {
        if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xe4) != -1)) &&
           (*(int *)(DAT_0075df6c + 0xc) == 0)) {
          *puStack_8 = 1;
          return 1;
        }
        uVar15 = 0;
        uVar14 = 1;
        uVar13 = 0;
        uVar12 = 0;
        uVar11 = 0;
        FUN_00429e20();
        FUN_005a7f40(0,in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,
                     puStack_8,uVar11,uVar12,uVar13,uVar14,uVar15);
        return 1;
      }
      iVar6 = FUN_005cbe06(iVar5,"invite");
      if (iVar6 == 0) {
        uVar12 = FUN_004e26a0();
        (**(code **)(*DAT_0075df5c + 0x6c))(uVar11,uVar12,0);
        FUN_00597770();
        iVar5 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar5 + 0xbc) == 0) {
          pcVar7 = "online_friends";
          *(undefined4 *)(iVar5 + 0xbc) = 7;
          do {
            cVar2 = *pcVar7;
            pcVar7[iVar5 + -0x6f0764] = cVar2;
            pcVar7 = pcVar7 + 1;
          } while (cVar2 != '\0');
        }
        (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
        return 1;
      }
      iVar6 = FUN_005cbe06(iVar5,"cancel");
      if (iVar6 == 0) {
        uVar12 = FUN_004e26a0();
        (**(code **)(*DAT_0075df5c + 0x74))(uVar11,uVar12);
        FUN_00597770();
        goto LAB_0047d39d;
      }
      iVar6 = FUN_005cbe06(iVar5,"remove");
      if (iVar6 != 0) {
        iVar6 = FUN_005cbe06(iVar5,"complaints");
        if (iVar6 == 0) {
          FUN_005aeb60();
          FUN_005aeea0(puVar1,&DAT_00765150,0,"offensive_message",0,0xffffffff);
          return 1;
        }
        iVar5 = FUN_005cbe06(iVar5,"offensive_message");
        if (iVar5 == 0) {
          uVar15 = 0;
          uVar14 = 1;
          uVar13 = 0;
          uVar12 = 0;
          uVar11 = 0;
          unaff_ESI[0xe] = 2;
          FUN_00429e20();
          FUN_005a7f40(0,in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,in_stack_ffffff98,
                       unaff_EBX,uVar11,uVar12,uVar13,uVar14,uVar15);
          return 1;
        }
        goto LAB_0047d39d;
      }
      FUN_004094b0();
      (**(code **)(*DAT_0075e020 + 0x1c))(DAT_00714d28);
      FUN_00461210(&local_1c);
      FUN_00461210(&local_1c);
      FUN_00429880(DAT_00766520);
    }
  }
  uVar16 = 0;
  uVar15 = 1;
  uVar14 = 0;
  uVar13 = 0;
  uVar12 = 0;
  FUN_00429e20();
  FUN_005a7f40(0,in_stack_ffffff88,in_stack_ffffff8c,in_stack_ffffff90,in_stack_ffffff94,piVar10,
               uVar12,uVar13,uVar14,uVar15,uVar16);
  (**(code **)(*DAT_0075df5c + 0xc))(uVar11);
LAB_0047d8ee:
  if (local_1c == (undefined4 *)0x0) {
    return 1;
  }
  FUN_0059ade0();
  return 1;
}

