// FUN_0045c300 at 0045c300

void FUN_0045c300(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  bool bVar7;
  float10 extraout_ST0;
  int local_c;
  undefined4 *puStack_8;
  
  *(undefined4 *)(param_1 + 0x138) = 1;
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0045bbc0(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x58) = 0;
      local_c = 0;
      FUN_005aeb60();
      iVar3 = *(int *)(param_1 + 0x14);
      iVar4 = *(int *)(iVar3 + 0x34);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(iVar4 + 0x24) = 0;
        *(undefined4 *)(iVar4 + 0x2c) = 0;
        *(undefined4 *)(iVar4 + 8) = 0;
        *(undefined4 *)(iVar3 + 0x58) = 0;
      }
      if (*DAT_00766e30 != '\0') {
        puStack_8 = &DAT_00766e30;
        do {
          iVar3 = thunk_FUN_0105c210();
          if (iVar3 != 0) {
            FUN_005aeea0(*(undefined4 *)(param_1 + 0x14),puStack_8 + -4,(float)local_c,*puStack_8,0,
                         0xffffffff);
          }
          puVar6 = puStack_8 + 10;
          puStack_8 = puStack_8 + 10;
          local_c = local_c + 1;
        } while (*(char *)*puVar6 != '\0');
      }
    }
    iVar3 = DAT_0075dcf0;
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    if (-1 < iVar3) {
      FUN_005af510(0);
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_005b4e20();
    }
    if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) {
      FUN_004ea760();
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    if ((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) == 0)) {
      if (*DAT_00766e30 != '\0') {
        puVar6 = &DAT_00766e30;
        do {
          FUN_005cbe06(*puVar6,&DAT_0075df80);
          puVar1 = puVar6 + 10;
          puVar6 = puVar6 + 10;
        } while (*(char *)*puVar1 != '\0');
      }
      FUN_005af510(1);
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x178) = 0;
    }
    iVar3 = FUN_005af7a0();
    if (iVar3 != 0) {
      iVar4 = FUN_005af7a0();
      if ((float10)*(float *)(iVar4 + 0x24) != extraout_ST0) {
        FUN_005af7a0();
        uVar5 = FUN_005c9ea0();
        *(undefined4 *)(param_1 + 0x18) = uVar5;
        DAT_0075dcf0 = *(int *)(*(int *)(param_1 + 0x14) + 0x13c);
        if (*(int *)(param_1 + 0x10) != 0) {
          thunk_FUN_01060b50(0xbecccccd);
        }
        iVar4 = *(int *)(SUB_0075dc74 + 0x6c);
        _strncpy((char *)(iVar4 + 0x10),(char *)(iVar3 + 0x28),0x20);
        iVar2 = DAT_0075df6c;
        bVar7 = DAT_0075df6c != 0;
        *(undefined1 *)(iVar4 + 0x2f) = 0;
        if ((bVar7) && (*(int *)(iVar2 + 0xc) != 0)) {
          thunk_FUN_01064b40((char *)(iVar3 + 0x28));
        }
      }
      FUN_005a9950(param_2,"LOCKED",1);
    }
  }
  return;
}

