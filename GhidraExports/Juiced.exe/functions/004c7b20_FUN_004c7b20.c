// FUN_004c7b20 at 004c7b20

undefined4 __thiscall FUN_004c7b20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = *(int *)(param_2 + 0x88);
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_004c7200(param_1,param_2);
    FUN_004c77a0();
    iVar2 = *(int *)(SUB_0075dc74 + 0x50);
    *(undefined4 *)(iVar2 + 0x28) = 1;
    uVar4 = (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 200) + 0x48))();
    *(undefined4 *)(iVar2 + 0x2c) = uVar4;
    iVar3 = *(int *)(param_1 + 0x10);
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(iVar3 + 0x130);
    *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar3 + 0x134);
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(iVar3 + 0x138);
    *(undefined4 *)(iVar2 + 0x48) = *(undefined4 *)(iVar3 + 0x13c);
  }
  if (*(int *)(*(int *)(param_1 + 0x40) + 0x498) != 0) {
    if (*(int *)(param_1 + 0x50) < 7) {
      uVar4 = 0x3f800000;
    }
    else {
      uVar4 = 0x3e99999a;
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 0x498) + 0x20))(uVar4);
  }
  FUN_005b92a0(*(undefined4 *)(*(int *)(SUB_0075dc74 + 4) + 0x1c));
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x18c) = 0x3f800000;
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(iVar2 + 0x18c) = 0x3f800000;
  *(undefined4 *)(iVar2 + 0x188) = 0x3f800000;
  if (iVar6 == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    if (*(int *)(param_1 + 0x24) < 3) {
      iVar6 = 0;
      *(undefined4 *)(param_1 + 0x28) = 0xbf800000;
      if (0 < *(int *)(param_1 + 0x80)) {
        puVar7 = (undefined4 *)(param_1 + 0x60);
        do {
          *puVar7 = 0xbf800000;
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar6 < *(int *)(param_1 + 0x80));
        return 1;
      }
    }
    else {
      if (*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa8) == 0) {
        iVar6 = *(int *)(param_2 + 0x40);
        if (*(int *)(iVar6 + 0xbc) == 0) {
          pcVar5 = "CMSAtMeeting";
          *(undefined4 *)(iVar6 + 0xbc) = 1;
          do {
            cVar1 = *pcVar5;
            pcVar5[iVar6 + -0x6f3e58] = cVar1;
            pcVar5 = pcVar5 + 1;
          } while (cVar1 != '\0');
        }
      }
      else {
        FUN_004a3fa0(*(int *)(SUB_0075dc74 + 0x80),param_2);
      }
      *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa8) = 0;
    }
  }
  else if (iVar6 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xa4) = 6;
    iVar6 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar6 + 0xbc) == 0) {
      pcVar5 = "garageload";
      *(undefined4 *)(iVar6 + 0xbc) = 1;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar6 + -0x6efc2c] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  return 1;
}

