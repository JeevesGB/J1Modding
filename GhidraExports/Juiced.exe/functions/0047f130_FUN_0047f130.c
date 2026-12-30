// FUN_0047f130 at 0047f130

void FUN_0047f130(uint param_1,uint param_2)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  int unaff_retaddr;
  
  iVar3 = FUN_005a9910("M_CATEGORY");
  iVar4 = FUN_005a9910("M_OPTION1");
  iVar5 = FUN_005a9910("M_OPTION2");
  iVar6 = FUN_005af7a0();
  iVar6 = iVar6 + 0x28;
  iVar7 = FUN_005cbe06(iVar6,"laptimes");
  if (iVar7 == 0) {
    iVar6 = 1;
  }
  else {
    iVar7 = FUN_005cbe06(iVar6,"worldranking");
    if (iVar7 == 0) {
      iVar6 = 2;
    }
    else {
      iVar7 = FUN_005cbe06(iVar6,"topcruisescore");
      if (iVar7 == 0) {
        iVar6 = 3;
      }
      else {
        iVar6 = FUN_005cbe06(iVar6,"pinkslips");
        iVar6 = (-(uint)(iVar6 != 0) & 0xfffffffc) + 4;
      }
    }
  }
  if (iVar6 != *(int *)(param_1 + 0x2c)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(int *)(param_1 + 0x2c) = iVar6;
    iVar6 = *(int *)(param_1 + 0xc);
    thunk_FUN_0105ced0();
    *(undefined4 *)(iVar6 + 0x48) = 0;
    thunk_FUN_010674c0();
  }
  iVar6 = *(int *)(param_1 + 0x20);
  if (iVar6 != *(int *)(param_1 + 0x24)) {
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    if (iVar6 == 0) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      *(undefined4 *)(iVar3 + 0x178) = 1;
      *(undefined4 *)(iVar4 + 0x178) = 0;
      *(undefined4 *)(iVar4 + 0x58) = 1;
      *(undefined4 *)(iVar5 + 0x178) = 0;
      *(undefined4 *)(iVar5 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
      return;
    }
    iVar7 = param_1;
    if (iVar6 == 1) {
      *(undefined4 *)(iVar3 + 0x178) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(undefined4 *)(iVar4 + 0x178) = 1;
      *(undefined4 *)(iVar4 + 0x58) = 0;
      *(undefined4 *)(iVar5 + 0x178) = 0;
      *(undefined4 *)(iVar5 + 0x58) = 1;
      if (*(int *)(param_1 + 0x24) == 0) {
        FUN_005aeb60();
        uVar11 = 1;
        puVar9 = &DAT_00760ec0;
        do {
          fVar2 = (float)(int)uVar11;
          if ((int)uVar11 < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          param_2 = uVar11;
          FUN_005aeea0(iVar4,puVar9,fVar2,0,0,0xffffffff);
          uVar11 = uVar11 + 1;
          puVar9 = puVar9 + 0x10;
        } while (uVar11 < 10);
        *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
        return;
      }
    }
    else if (iVar6 == 2) {
      *(undefined4 *)(iVar3 + 0x178) = 0;
      *(undefined4 *)(iVar3 + 0x58) = 1;
      *(undefined4 *)(iVar4 + 0x178) = 0;
      *(undefined4 *)(iVar4 + 0x58) = 1;
      *(undefined4 *)(iVar5 + 0x178) = 1;
      *(undefined4 *)(iVar5 + 0x58) = 0;
      iVar6 = FUN_005af7a0();
      uVar8 = FUN_00424210(*(undefined4 *)(iVar6 + 0x24));
      param_1 = 0;
      iVar6 = thunk_FUN_01066c60(uVar8,&param_1);
      FUN_005aeb60();
      uVar11 = param_1;
      uVar10 = 0;
      iVar7 = unaff_retaddr;
      if (param_1 != 0) {
        do {
          piVar1 = *(int **)(iVar6 + uVar10 * 4);
          iVar3 = piVar1[0x22];
          if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 4)) {
            FUN_005aeea0(iVar5,piVar1[0x23],(float)*piVar1,0,0,0xffffffff);
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar11);
      }
    }
    *(undefined4 *)(iVar7 + 0x24) = *(undefined4 *)(iVar7 + 0x20);
  }
  return;
}

