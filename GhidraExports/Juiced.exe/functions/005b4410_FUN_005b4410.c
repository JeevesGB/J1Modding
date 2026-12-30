// FUN_005b4410 at 005b4410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b4410(int param_1,undefined4 param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  undefined4 uVar8;
  float local_34;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  FUN_005b27b0(param_2);
  if (*(int *)(param_1 + 0x58) != 0) {
    return;
  }
  local_34 = 0.1;
  switch(*(undefined4 *)(param_1 + 0x128)) {
  case 1:
    if ((*(int *)(param_1 + 0x11c) - *(int *)(param_1 + 0x118) & 0xfffffffcU) != 0) {
      FUN_00534390(*(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x124) * 0.1);
      FUN_00534440(*(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x128) * 0.1);
    }
    goto LAB_005b4b2f;
  case 2:
    goto switchD_005b4446_caseD_2;
  case 3:
    if (*(int *)(param_1 + 200) != 0) {
      FUN_00534390(*(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x124) * -0.1);
      FUN_00534440(*(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x128) * 0.1);
      switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x118)) {
      case 1:
        FUN_004078f0();
        break;
      case 2:
      default:
        FUN_004078f0();
        break;
      case 3:
        FUN_004078f0();
        break;
      case 4:
        FUN_004078f0();
      }
    }
    goto LAB_005b4b2f;
  case 4:
    break;
  default:
    FUN_005347b0();
    FUN_00407980(0x3ca3d70a);
    iVar5 = *(int *)(param_1 + 200);
    *(undefined4 *)(iVar5 + 0x14) = uStack_20;
    *(undefined4 *)(iVar5 + 0x24) = uStack_1c;
    *(undefined4 *)(iVar5 + 0x34) = uStack_18;
    FUN_00534170();
    if (*(float *)(param_1 + 0x154) <= 3.1415927) {
      if (*(float *)(param_1 + 0x154) < -3.1415927) {
        fVar3 = *(float *)(param_1 + 0x154) + 6.2831855;
        goto LAB_005b4aaa;
      }
    }
    else {
      fVar3 = *(float *)(param_1 + 0x154) - 6.2831855;
LAB_005b4aaa:
      *(float *)(param_1 + 0x154) = fVar3;
    }
    if (*(float *)(param_1 + 0x150) <= 3.1415927) {
      if (*(float *)(param_1 + 0x150) < -3.1415927) {
        fVar3 = *(float *)(param_1 + 0x150) + 6.2831855;
        goto LAB_005b4aea;
      }
    }
    else {
      fVar3 = *(float *)(param_1 + 0x150) - 6.2831855;
LAB_005b4aea:
      *(float *)(param_1 + 0x150) = fVar3;
    }
    FUN_00534390(*(undefined4 *)(param_1 + 0x154));
    FUN_00534440(*(undefined4 *)(param_1 + 0x150));
    uVar8 = *(undefined4 *)(param_1 + 0x158);
    goto LAB_005b4b21;
  }
  pfVar1 = (float *)(param_1 + 0x198);
  iVar5 = *(int *)(*(int *)(param_1 + 0x30) + 0x40);
  if (*pfVar1 == 0.0) {
    *(float *)(param_1 + 0x180) =
         *(float *)(iVar5 + 0x124) * *(float *)(iVar5 + 0x104) * 0.2 + *(float *)(param_1 + 0x180);
    iVar5 = *(int *)(*(int *)(param_1 + 0x30) + 0x40);
    *(float *)(param_1 + 0x184) =
         *(float *)(iVar5 + 0x128) * *(float *)(iVar5 + 0x104) * 0.2 + *(float *)(param_1 + 0x184);
  }
  else {
    *pfVar1 = *pfVar1 - *(float *)(iVar5 + 0x104);
    FUN_00407ec0(0,0x461c3c00);
  }
  iVar5 = *(int *)(*(int *)(param_1 + 0x30) + 0x40);
  if (((*(float *)(iVar5 + 0x124) == 0.0) && (*(float *)(iVar5 + 0x128) == 0.0)) || (*pfVar1 != 0.0)
     ) {
    if (*(float *)(param_1 + 0x194) == 0.0) {
      *(float *)(param_1 + 0x180) = *(float *)(iVar5 + 0x104) * *(float *)(param_1 + 400);
    }
    else {
      fVar3 = *(float *)(param_1 + 0x194) - *(float *)(iVar5 + 0x104);
      *(float *)(param_1 + 0x194) = fVar3;
      if (fVar3 < 0.0) {
        *(undefined4 *)(param_1 + 0x194) = 0;
      }
    }
  }
  else if (*pfVar1 == 0.0) {
    *(undefined4 *)(param_1 + 0x194) = 0x40a00000;
  }
  pfVar1 = (float *)(param_1 + 0x180);
  FUN_00407ec0(0xbe4ccccd,0x3e4ccccd);
  pfVar6 = (float *)(param_1 + 0x184);
  FUN_00407ec0(0xbe4ccccd,0x3e4ccccd);
  fVar7 = (float10)FUN_00407910(*pfVar1 + *(float *)(param_1 + 0x164));
  *(float *)(param_1 + 0x164) = (float)fVar7;
  fVar7 = (float10)FUN_00407910(*(float *)(param_1 + 0x160) - *pfVar6);
  *(float *)(param_1 + 0x160) = (float)fVar7;
  *pfVar1 = *pfVar1 * 0.85;
  *pfVar6 = *pfVar6 * 0.85;
  if ((*(int *)(param_1 + 0x1ac) != 0x461c3c00) &&
     (*(float *)(param_1 + 0x160) < *(float *)(param_1 + 0x1ac))) {
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x1ac);
  }
  if ((*(int *)(param_1 + 0x1b0) != 0x461c3c00) &&
     (*(float *)(param_1 + 0x1b0) < *(float *)(param_1 + 0x160))) {
    *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x1b0);
  }
  if ((*(int *)(param_1 + 0x1a4) != 0x461c3c00) &&
     (*(float *)(param_1 + 0x164) < *(float *)(param_1 + 0x1a4))) {
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x1a4);
  }
  if ((*(int *)(param_1 + 0x1a8) != 0x461c3c00) &&
     (*(float *)(param_1 + 0x1a8) < *(float *)(param_1 + 0x164))) {
    *(undefined4 *)(param_1 + 0x164) = *(undefined4 *)(param_1 + 0x1a8);
  }
  FUN_005347b0();
  iVar5 = *(int *)(param_1 + 0xd0);
  *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(iVar5 + 0x30) = *(undefined4 *)(param_1 + 0x178);
  FUN_00534170();
  FUN_00534390(*(undefined4 *)(param_1 + 0x164));
  FUN_00534440(*(undefined4 *)(param_1 + 0x160));
  thunk_FUN_0106b3a0();
  FUN_005b3f20(0);
switchD_005b4446_caseD_2:
  FUN_005347b0();
  FUN_00407980(0x3dcccccd);
  iVar5 = *(int *)(param_1 + 200);
  *(undefined4 *)(iVar5 + 0x14) = uStack_20;
  *(undefined4 *)(iVar5 + 0x24) = uStack_1c;
  *(undefined4 *)(iVar5 + 0x34) = uStack_18;
  FUN_00534170();
  pfVar1 = (float *)(param_1 + 0x150);
  pfVar6 = (float *)FUN_00407de0();
  fVar3 = *pfVar6;
  fVar2 = pfVar6[1];
  fVar4 = pfVar6[2];
  if (fVar2 <= 3.1415927) {
    if (fVar2 < -3.1415927) {
      fVar2 = fVar2 + 6.2831855;
    }
  }
  else {
    fVar2 = fVar2 - 6.2831855;
  }
  if (fVar3 <= 3.1415927) {
    if (fVar3 < -3.1415927) {
      fVar3 = fVar3 + 6.2831855;
    }
  }
  else {
    fVar3 = fVar3 - 6.2831855;
  }
  if (*(int *)(param_1 + 300) != 0) {
    local_34 = 1.0;
  }
  *pfVar1 = fVar3 * local_34 + *pfVar1;
  *(float *)(param_1 + 0x154) = fVar2 * local_34 + *(float *)(param_1 + 0x154);
  *(float *)(param_1 + 0x158) = fVar4 * local_34 + *(float *)(param_1 + 0x158);
  if (*(float *)(param_1 + 0x154) <= 3.1415927) {
    if (*(float *)(param_1 + 0x154) < -3.1415927) {
      fVar3 = *(float *)(param_1 + 0x154) + 6.2831855;
      goto LAB_005b49aa;
    }
  }
  else {
    fVar3 = *(float *)(param_1 + 0x154) - 6.2831855;
LAB_005b49aa:
    *(float *)(param_1 + 0x154) = fVar3;
  }
  if (*pfVar1 <= 3.1415927) {
    if (*pfVar1 < -3.1415927) {
      fVar3 = *pfVar1 + 6.2831855;
      goto LAB_005b49de;
    }
  }
  else {
    fVar3 = *pfVar1 - 6.2831855;
LAB_005b49de:
    *pfVar1 = fVar3;
  }
  FUN_00534390(*(undefined4 *)(param_1 + 0x154));
  FUN_00534440(*pfVar1);
  uVar8 = *(undefined4 *)(param_1 + 0x158);
LAB_005b4b21:
  FUN_005344f0(uVar8);
LAB_005b4b2f:
  *(float *)(param_1 + 0x19c) =
       (*(float *)(param_1 + 0x1a0) - *(float *)(param_1 + 0x19c)) *
       *(float *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x104) * 2.5 +
       *(float *)(param_1 + 0x19c);
  fVar3 = *(float *)(param_1 + 0x19c);
  if (0.0 <= fVar3) {
    if (4.0 < fVar3) {
      fVar3 = 4.0;
    }
  }
  else {
    fVar3 = 0.0;
  }
  *(float *)(param_1 + 0x19c) = fVar3;
  *(undefined4 *)(*(int *)(param_1 + 0xc0) + 0x1c) = *(undefined4 *)(param_1 + 0x19c);
  *(float *)(param_1 + 0x188) =
       (*(float *)(param_1 + 0x18c) - *(float *)(param_1 + 0x188)) * 0.02 +
       *(float *)(param_1 + 0x188);
  fVar3 = *(float *)(param_1 + 0x188);
  if (0.4 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.4;
  }
  *(float *)(param_1 + 0x188) = fVar3;
  fVar3 = *(float *)(param_1 + 0x18c);
  if (0.4 <= fVar3) {
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
  }
  else {
    fVar3 = 0.4;
  }
  *(float *)(param_1 + 0x18c) = fVar3;
  (**(code **)(**(int **)(param_1 + 200) + 0x14))
            (_DAT_00724810 * *(float *)(param_1 + 0x188) * 3.14159,0);
  FUN_005166b0(param_2);
  FUN_00511670(*(undefined4 *)(param_1 + 0xc0));
  FUN_00516210();
  *(undefined4 *)(param_1 + 300) = 0;
  return;
}

