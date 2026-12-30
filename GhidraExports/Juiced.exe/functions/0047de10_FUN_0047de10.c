// FUN_0047de10 at 0047de10

undefined4 __thiscall FUN_0047de10(int param_1,int param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iStack_4;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_005a9aa0(param_2,&DAT_006f1fb4,0);
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar4 = (*(int **)(SUB_0075dc74 + 0x18))[10];
      iVar6 = (**(code **)(**(int **)(SUB_0075dc74 + 0x18) + 0x30))(iVar4);
      if ((iVar6 == 0) ||
         (iVar4 = (**(code **)(**(int **)(SUB_0075dc74 + 0x18) + 0x34))(iVar4), iVar4 == 0)) {
        FUN_0047dae0();
        piVar8 = *(int **)(param_2 + 0x5c);
        if (piVar8 != *(int **)(param_2 + 0x60)) {
          do {
            iVar4 = *piVar8;
            iVar6 = FUN_005ca650(iVar4 + 0x38,&DAT_006f1fb4);
            if (iVar6 != 0) {
              *(undefined4 *)(iVar4 + 0x58) = 1;
            }
            piVar8 = piVar8 + 1;
          } while (piVar8 != *(int **)(param_2 + 0x60));
        }
      }
    }
    piVar8 = DAT_0075e024;
    if (DAT_0075e024[0x9e] != 0) {
      fVar2 = *(float *)(*(int *)(param_2 + 0x40) + 0x104);
      iStack_4 = (**(code **)(*DAT_0075e024 + 0x58))();
      piVar8 = DAT_0075e024;
      fVar3 = (float)iStack_4;
      if (iStack_4 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(param_1 + 0x1c) = fVar2 / (fVar3 * 0.001) + *(float *)(param_1 + 0x1c);
    }
    fVar2 = *(float *)(param_1 + 0x1c);
    if (0.0 <= fVar2) {
      if (1.0 < fVar2) {
        fVar2 = 1.0;
      }
    }
    else {
      fVar2 = 0.0;
    }
    *(float *)(*(int *)(param_1 + 0xc) + 0xf0) = fVar2;
    if ((*(int *)(param_1 + 0x14) != 0) && (piVar8[0x9e] == 0)) {
      if (*(int *)(param_1 + 0x10) == 1) {
        (**(code **)(*DAT_0075df5c + 0x6c))(DAT_00714d2c,DAT_00714d30);
      }
      else {
        (**(code **)(*DAT_0075df5c + 0x28))(DAT_00714d34,1);
      }
      *(undefined4 *)(param_1 + 0x18) = 1;
      FUN_00429e20();
      FUN_005a7f40(0);
      return 1;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      puVar9 = &DAT_00764d00;
    }
    else if (piVar8[0x9e] == 0) {
      puVar9 = &DAT_00764d20;
    }
    else {
      puVar9 = &DAT_00765230;
    }
    FUN_005aa0c0(puVar9);
    if (*(int *)(param_1 + 0x14) == 0) {
      puVar9 = &DAT_007652d0;
    }
    else {
      puVar9 = &DAT_007652c0;
    }
    FUN_005aa0c0(puVar9);
    if (*(int *)(param_2 + 0x88) == 5) {
      FUN_005a86c0("CLICK",0x3f800000);
      if ((DAT_0075e024 != (int *)0x0) && (DAT_0075e020 != 0)) {
        if (*(int *)(param_1 + 0x10) == 0) {
          if (DAT_0075e024[0x9e] == 0) {
            iVar4 = *DAT_0075e024;
            uVar7 = FUN_0055b4e0();
            (**(code **)(iVar4 + 0x68))(uVar7);
            *(undefined4 *)(param_1 + 0x1c) = 0;
            iVar4 = *(int *)(param_1 + 0xc);
            *(undefined4 *)(iVar4 + 0xec) = 0;
            *(undefined4 *)(iVar4 + 0xf0) = 0;
            return 1;
          }
        }
        else {
          if (DAT_0075e024[0x9e] != 0) {
            iVar4 = *DAT_0075e024;
            uVar7 = FUN_0055b4e0();
            (**(code **)(iVar4 + 0x70))(uVar7);
            return 1;
          }
          iVar4 = *DAT_0075e024;
          uVar7 = FUN_0055b4e0();
          iVar4 = (**(code **)(iVar4 + 0x6c))(uVar7);
          if (iVar4 != 0) {
            iVar4 = *(int *)(param_1 + 0xc);
            *(undefined4 *)(param_1 + 0x1c) = 0;
            *(undefined4 *)(iVar4 + 0xec) = 0;
            *(undefined4 *)(iVar4 + 0xf0) = 0;
            *(undefined4 *)(param_1 + 0x14) = 1;
            return 1;
          }
        }
      }
    }
    else if (*(int *)(param_2 + 0x88) == 0xc) {
      FUN_005a86c0("CLICK",0x3f800000);
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_0047dae0();
        return 1;
      }
      iVar4 = *(int *)(iStack_4 + 0x40);
      if (*(int *)(iVar4 + 0xbc) == 0) {
        pcVar5 = &DAT_0075dedc;
        *(undefined4 *)(iVar4 + 0xbc) = 7;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar4 + -0x75de1c] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
    return 1;
  }
  if (((*(int *)(*(int *)(param_2 + 0x40) + 0x44) != 0) ||
      (*(int *)(*(int *)(param_2 + 0x40) + 0x3c) != 0)) && (iVar4 = FUN_005a9fa0(), iVar4 == 0)) {
    return 1;
  }
  if (DAT_0075df5c[8] == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x40) + 0x48) = 1;
  iVar4 = *(int *)(param_2 + 0x40);
  if (*(int *)(iVar4 + 0xbc) != 0) {
    return 1;
  }
  pcVar5 = &DAT_0075dedc;
  *(undefined4 *)(iVar4 + 0xbc) = 7;
  do {
    cVar1 = *pcVar5;
    pcVar5[iVar4 + -0x75de1c] = cVar1;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  return 1;
}

