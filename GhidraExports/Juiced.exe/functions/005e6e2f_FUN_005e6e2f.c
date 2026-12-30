// FUN_005e6e2f at 005e6e2f

int __thiscall FUN_005e6e2f(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  char *pcVar7;
  bool bVar8;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0 [6];
  int local_c8 [6];
  undefined4 local_b0;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c [4];
  undefined4 local_7c;
  int local_78;
  int local_74 [6];
  undefined4 local_5c;
  undefined4 local_50;
  int local_4c;
  int local_18;
  int *local_14;
  int local_10;
  int *local_c;
  char *local_8;
  
  local_14 = param_1;
  FUN_005e230d();
  switch(param_3) {
  case 0:
  case 6:
    puVar5 = &DAT_00704298;
    break;
  case 1:
    puVar5 = &DAT_007042f4;
    break;
  case 2:
    puVar5 = &DAT_007042e8;
    break;
  case 3:
    puVar5 = &DAT_007042fc;
    break;
  case 4:
    puVar5 = &DAT_00704318;
    break;
  default:
    goto switchD_005e6e56_caseD_5;
  case 7:
  case 8:
    puVar5 = &DAT_0070430c;
  }
  uVar1 = FUN_005d9b3c(*param_1);
  iVar4 = FUN_005d9bde(puVar5,param_1[2],uVar1);
  local_18 = iVar4;
  if (iVar4 == 0) {
switchD_005e6e56_caseD_5:
    iVar4 = -0x7789f794;
LAB_005e71af:
    FUN_005e56b7();
    return iVar4;
  }
  if (iVar4 != *param_1) {
    FUN_005e7208();
    iVar4 = FUN_005d9b3c(iVar4);
    pcVar2 = (char *)(*(uint *)(iVar4 + 8) >> 3);
    local_c = param_1;
    local_8 = pcVar2;
    do {
      for (; param_1 != (int *)0x0; param_1 = (int *)param_1[0x13]) {
        local_10 = FUN_004eea60(param_1[4] * param_1[5] * param_1[3] * (int)pcVar2);
        if (local_10 == 0) {
          FUN_005e7212();
          iVar4 = -0x7ff8fff2;
          goto LAB_005e71af;
        }
        local_f0 = param_1[1];
        local_ec = *param_1;
        local_e8 = param_1[0xc];
        local_e4 = param_1[0xd];
        piVar3 = param_1 + 6;
        piVar6 = local_e0;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
        piVar3 = param_1 + 6;
        piVar6 = local_c8;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
        local_a4 = 0;
        local_b0 = 1;
        local_a0 = param_1[2];
        local_9c = local_10;
        local_98 = local_18;
        local_94 = param_1[3] * (int)local_8;
        local_90 = param_1[4] * param_1[3] * (int)local_8;
        local_8c[0] = 0;
        local_8c[1] = 0;
        local_8c[2] = param_1[3];
        local_8c[3] = param_1[4];
        local_7c = 0;
        local_78 = param_1[5];
        piVar3 = local_8c;
        piVar6 = local_74;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
        local_50 = 0;
        local_5c = 1;
        local_4c = param_1[2];
        iVar4 = FUN_005eaa56(&local_9c,&local_f0,0x80001);
        if (iVar4 < 0) {
          FUN_004eead0(local_10);
          FUN_005e7212();
          goto LAB_005e71af;
        }
        if ((param_1[1] != 0) && (param_1[0xe] != 0)) {
          FUN_004eead0(param_1[1]);
          param_1[1] = 0;
        }
        *param_1 = local_18;
        param_1[1] = local_10;
        piVar3 = local_74;
        piVar6 = param_1 + 6;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar3;
          piVar3 = piVar3 + 1;
          piVar6 = piVar6 + 1;
        }
        param_1[0xc] = local_94;
        param_1[0xd] = local_90;
        param_1[0xe] = 1;
        pcVar2 = local_8;
      }
      local_c = (int *)local_c[0x14];
      param_1 = local_c;
    } while (local_c != (int *)0x0);
    FUN_005e7212();
  }
  iVar4 = FUN_005e232c(param_2,param_4);
  if (iVar4 < 0) goto LAB_005e71af;
  pcVar2 = _setlocale(4,(char *)0x0);
  local_8 = __strdup(pcVar2);
  if (local_8 != (char *)0x0) {
    iVar4 = 2;
    bVar8 = true;
    pcVar2 = local_8;
    pcVar7 = "C";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar2 == *pcVar7;
      pcVar2 = pcVar2 + 1;
      pcVar7 = pcVar7 + 1;
    } while (bVar8);
    if (bVar8) goto LAB_005e70c4;
  }
  _setlocale(4,"C");
LAB_005e70c4:
                    /* WARNING: Could not recover jumptable at 0x005e70c7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*(code *)(&PTR_LAB_005e71e4)[param_3])();
  return iVar4;
}

