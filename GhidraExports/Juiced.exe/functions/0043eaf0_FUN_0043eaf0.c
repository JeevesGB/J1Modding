// FUN_0043eaf0 at 0043eaf0

undefined4 __thiscall FUN_0043eaf0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_2 + 0x88);
  DAT_0075e0e8 = 2;
  if (DAT_00766d54 != 0) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x58) == 0) {
      *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xd) = 0xff;
      iVar3 = FUN_005b4d10("gen_neon");
      if (iVar3 != 0) {
        FUN_005b3e40();
      }
    }
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar4 = "stylingmenu";
      *(undefined4 *)(iVar3 + 0xbc) = 7;
      do {
        cVar2 = *pcVar4;
        pcVar4[iVar3 + -0x6efb00] = cVar2;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
    }
  }
  if (*(int *)(*(int *)(param_1 + 0x18) + 0x58) == 0) {
    iVar5 = FUN_005af7a0();
    iVar3 = DAT_0075dcdc;
    piVar1 = (int *)(DAT_0075dcdc + 0xf0);
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x2c) = *(undefined4 *)(iVar5 + 0x50);
    if (*piVar1 != 0) {
      (*(code *)**(undefined4 **)*piVar1)(0,*(int *)(iVar3 + 0x8c) + 0x2c);
      (*(code *)**(undefined4 **)*piVar1)(4,&stack0xfffffff0);
      iVar3 = DAT_0075dcdc;
    }
    *(undefined1 *)(*(int *)(iVar3 + 0x8c) + 0xd) = 1;
    thunk_FUN_0105fa60();
    if (*(int *)(iVar5 + 0x24) == -0x40800000) {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 0;
    }
    else {
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 1;
    }
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x58) = 1;
  }
  if (iVar6 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x58) == 0) {
      iVar6 = FUN_005af7a0();
      iVar6 = FUN_005cbe06(iVar6 + 0x28,"remove");
      if (iVar6 != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x58) = 0;
        thunk_FUN_0105b600();
        thunk_FUN_0105fa60();
        return 1;
      }
      iVar6 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar6 + 0xbc) == 0) {
        pcVar4 = "buymod";
        *(undefined4 *)(iVar6 + 0xbc) = 5;
        do {
          cVar2 = *pcVar4;
          pcVar4[iVar6 + -0x6efadc] = cVar2;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        return 1;
      }
    }
    else {
      if ((*(int *)(param_1 + 0x10) != 0) &&
         (*(int *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x2c) == *(int *)(param_1 + 0xc))) {
        FUN_00429e20();
        FUN_005a7f40(1);
        return 1;
      }
      iVar6 = FUN_005af7a0();
      if (*(float *)(iVar6 + 0x24) == -1.0) {
        FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
        return 1;
      }
      iVar6 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar6 + 0xbc) == 0) {
        pcVar4 = "buymod";
        *(undefined4 *)(iVar6 + 0xbc) = 5;
        do {
          cVar2 = *pcVar4;
          pcVar4[iVar6 + -0x6efadc] = cVar2;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
      }
    }
  }
  else if (iVar6 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar6 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar6 + 0xbc) == 0) {
      pcVar4 = "stylingmenu";
      *(undefined4 *)(iVar6 + 0xbc) = 7;
      do {
        cVar2 = *pcVar4;
        pcVar4[iVar6 + -0x6efb00] = cVar2;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined1 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xd) = 0xff;
      iVar6 = FUN_005b4d10("gen_neon");
      if (iVar6 != 0) {
        FUN_005b3e40();
      }
    }
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x2c) = *(undefined4 *)(param_1 + 0xc);
    FUN_0048bb10();
    return 1;
  }
  return 1;
}

