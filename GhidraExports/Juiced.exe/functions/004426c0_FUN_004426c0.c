// FUN_004426c0 at 004426c0

undefined4 __thiscall FUN_004426c0(int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  
  FUN_005a5d80(param_2);
  iVar5 = *(int *)(param_2 + 0x40);
  if (*(int *)(iVar5 + 0xbc) == 0) {
    pcVar4 = "performance";
    *(undefined4 *)(iVar5 + 0xbc) = 8;
    do {
      cVar2 = *pcVar4;
      pcVar4[iVar5 + -0x6ef6ac] = cVar2;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
  }
  iVar5 = FUN_005a9910("gearslider");
  if (iVar5 != 0) {
    *(int *)(param_1 + 0xc) = iVar5;
  }
  uVar1 = *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0x5c);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc0) = uVar1;
  iVar5 = DAT_00766d30;
  if (*(int *)(DAT_00766d30 + 0x34) == 0) {
    *(undefined4 *)(DAT_00766d30 + 0x58) = 0;
  }
  else {
    iVar3 = *(int *)(DAT_00766d30 + 0x34);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
      *(undefined4 *)(iVar3 + 0x24) = 0;
      *(undefined4 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 8) = 0;
      *(undefined4 *)(iVar5 + 0x58) = 0;
    }
  }
  iVar5 = DAT_00766d38;
  if (DAT_00766d38 != 0) {
    if (*(int *)(DAT_00766d38 + 0x34) == 0) {
      *(undefined4 *)(DAT_00766d38 + 0x58) = 0;
    }
    else {
      iVar3 = *(int *)(DAT_00766d38 + 0x34);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar3 + 0x24) = 0;
        *(undefined4 *)(iVar3 + 0x2c) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
        *(undefined4 *)(iVar5 + 0x58) = 0;
      }
    }
  }
  thunk_FUN_0105fa60();
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return 1;
}

