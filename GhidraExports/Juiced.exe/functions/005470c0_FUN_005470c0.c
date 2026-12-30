// FUN_005470c0 at 005470c0

/* WARNING: Removing unreachable block (ram,0x00547627) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005470c0(int *param_1,int *param_2)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EBX;
  int iVar4;
  float unaff_ESI;
  float fVar5;
  int iVar6;
  float10 fVar7;
  int *local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  float fStack_24;
  int iStack_20;
  int *local_1c;
  undefined1 auStack_18 [4];
  int aiStack_14 [3];
  int *local_8;
  int local_4;
  
  if (*(int *)(param_1[2] + 0x220) != 0) {
    local_38 = (int *)0x5470dd;
    FUN_00547e80();
  }
  local_38 = param_2;
  DAT_0079d230 = 0;
  DAT_0079d1e0 = 0;
  local_40 = (int *)0x5470f4;
  local_3c = param_1;
  FUN_0054d670();
  local_1c = param_2 + 1;
  local_38 = (int *)0x547102;
  FUN_005341c0();
  local_44 = (int *)param_2[0x11];
  local_3c = (int *)param_2[0x19];
  local_40 = (int *)param_2[0x15];
  local_38 = (int *)local_4;
  local_8 = local_3c;
  FUN_005514e0();
  fVar5 = (float)param_1[4];
  if (param_1[6] == 0) {
    param_1[4] = (int)(*(float *)(param_1[2] + 0x18) - (float)param_1[8]);
  }
  fVar1 = (float)param_1[4];
  iVar6 = param_1[2];
  *(int *)(iVar6 + 0x110) = param_1[4];
  piVar2 = DAT_0075e14c;
  *(float *)(iVar6 + 0x114) = fVar1 - fVar5;
  if (piVar2 != (int *)0x0) {
    local_38 = (int *)0x547170;
    (**(code **)(*piVar2 + 0x18))();
    local_38 = (int *)0x547175;
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
    local_38 = (int *)0x547190;
    (*DAT_0075e158)();
  }
  if ((DAT_0079d61c == 0) || (iStack_20 = param_1[2], *(float *)(iStack_20 + 0x188) < 0.8)) {
    iVar6 = param_1[2];
    if (*(int *)(iVar6 + 0x21c) == 0) {
      fStack_24 = 0.0;
    }
    else {
      fStack_24 = (float)(*(int *)(iVar6 + 0x21c) + 4);
    }
    if (*(int *)(iVar6 + 0x118) != 0) {
      local_38 = (int *)0x547222;
      thunk_FUN_00419ca3();
    }
    *(float *)(iVar6 + 0x118) = fStack_24;
    fVar5 = fStack_24;
  }
  else {
    if (param_1[0x66] == 0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (float)(param_1[0x66] + 4);
    }
    if (*(int *)(iStack_20 + 0x118) != 0) {
      local_38 = (int *)0x5471d9;
      thunk_FUN_00419ca3();
    }
    *(float *)(iStack_20 + 0x118) = fVar5;
  }
  if (fVar5 != 0.0) {
    local_38 = (int *)0x54723c;
    thunk_FUN_0105ae90();
  }
  if (param_1[0x67] != 0) {
    iVar6 = param_1[2];
    if (*(int *)(iVar6 + 0x21c) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x21c) + 4;
    }
    if (*(int *)(iVar6 + 0x11c) != 0) {
      local_38 = (int *)0x547273;
      thunk_FUN_00419ca3();
    }
    *(int *)(iVar6 + 0x11c) = iVar4;
    if (iVar4 != 0) {
      local_38 = (int *)0x547289;
      thunk_FUN_0105ae90();
    }
    local_38 = &iStack_20;
    local_3c = (int *)0x547299;
    (**(code **)(*(int *)param_1[0x67] + 4))();
    iVar6 = param_1[2];
    if (*(int *)(iVar6 + 0x164) != 0) {
      local_3c = (int *)0x5472b6;
      thunk_FUN_00419ca3();
    }
    *(float *)(iVar6 + 0x164) = fStack_24;
    if (fStack_24 != 0.0) {
      local_3c = (int *)0x5472cc;
      thunk_FUN_0105ae90();
    }
    local_3c = (int *)0x5472dc;
    thunk_FUN_00419ca3();
    DAT_0079d230 = 0;
    DAT_0079d1e0 = 0;
    piVar2 = (int *)param_1[0x67];
    if (piVar2 != DAT_0075e148) {
      if ((DAT_0075e148 != (int *)0x0) && (DAT_0075e148 != (int *)0xffffffff)) {
        local_3c = (int *)0x547308;
        (**(code **)(*DAT_0075e148 + 0x10))();
      }
      local_3c = (int *)0x547315;
      DAT_0075e148 = piVar2;
      (**(code **)(*piVar2 + 0xc))();
    }
    iVar6 = **(int **)(param_1[2] + 2000);
    local_3c = (int *)0x0;
    local_40 = (int *)0x3f800000;
    local_44 = (int *)0x0;
    uVar3 = (**(code **)(*(int *)param_1[0x67] + 0x18))();
    (**(code **)(iVar6 + 0xac))(*(undefined4 *)(param_1[2] + 2000),0,0,uVar3 | 1);
    piVar2 = local_3c;
    FUN_005341c0();
    _DAT_0079d1fc = piVar2[0x10];
    _DAT_0079d200 = piVar2[0x14];
    _DAT_0079d204 = piVar2[0x18];
    local_38 = (int *)_DAT_0079d1fc;
    FUN_0053ecd0(&local_3c,&local_44);
    fVar7 = (float10)(**(code **)(*local_1c + 0x30))();
    _DAT_0075a2ac = (float)fVar7;
    if ((-3.4028235e+38 < fStack_24) && (0.0 < (float)param_1[0x68])) {
      local_38 = (int *)0x5473d3;
      fVar7 = (float10)(**(code **)(*param_2 + 0x3c))();
      local_1c = (int *)(float)fVar7;
      local_38 = (int *)param_1[0x68];
      local_3c = (int *)0x5473e5;
      (**(code **)(*param_2 + 0x1c))();
      DAT_00718354 = 2;
      local_3c = (int *)0x5473f4;
      FUN_00523aa0();
      if ((DAT_0079d61c != 0) && (0.8 < *(float *)(param_1[2] + 0x188))) {
        local_3c = (int *)0x0;
        local_44 = aiStack_14;
        FUN_00546620(param_1,*(undefined4 *)(param_1[0x65] + 0x58),param_2);
      }
      local_40 = param_2;
      local_44 = (int *)0x54743d;
      (**(code **)(*(int *)param_1[0x2a] + 8))();
      if (((DAT_0079d61c != 0) && (0.8 < *(float *)(param_1[2] + 0x188))) &&
         (iVar6 = param_1[0x6b] - param_1[0x6a] >> 3, iVar6 != 0)) {
        do {
          iVar4 = *(int *)(param_1[0x6a] + -4 + iVar6 * 8);
          iVar6 = iVar6 + -1;
          *(float *)(iVar4 + 0x3c) = (unaff_ESI + unaff_ESI) - *(float *)(iVar4 + 0x3c);
          *(float *)(iVar4 + 0x24) = -*(float *)(iVar4 + 0x24);
          *(float *)(iVar4 + 0x34) = -*(float *)(iVar4 + 0x34);
          *(float *)(iVar4 + 0x44) = -*(float *)(iVar4 + 0x44);
          local_44 = *(int **)(param_1[0x6a] + 4 + iVar6 * 8);
          thunk_FUN_0041cffd(param_1,param_2,*(undefined4 *)(param_1[0x6a] + iVar6 * 8));
          *(float *)(iVar4 + 0x3c) = (unaff_ESI + unaff_ESI) - *(float *)(iVar4 + 0x3c);
          *(float *)(iVar4 + 0x24) = -*(float *)(iVar4 + 0x24);
          *(float *)(iVar4 + 0x34) = -*(float *)(iVar4 + 0x34);
          *(float *)(iVar4 + 0x44) = -*(float *)(iVar4 + 0x44);
        } while (iVar6 != 0);
      }
      local_44 = (int *)0x5474fb;
      FUN_005482f0();
      DAT_00718354 = 3;
      local_44 = (int *)0x54750a;
      FUN_00523aa0();
      local_44 = unaff_EBX;
      (**(code **)(*param_2 + 0x1c))();
    }
  }
  local_38 = param_2;
  DAT_0079d230 = 0;
  DAT_0079d1e0 = 0;
  local_40 = (int *)0x54752d;
  local_3c = param_1;
  thunk_FUN_0040adfa();
  local_40 = param_2;
  local_44 = (int *)0x547539;
  FUN_0054f8e0();
  local_40 = (int *)0x54753e;
  FUN_00516d20();
  local_40 = (int *)0x547548;
  FUN_005341c0();
  _DAT_0079d1fc = param_2[0x11];
  _DAT_0079d200 = param_2[0x15];
  _DAT_0079d204 = param_2[0x19];
  iVar6 = param_1[2];
  local_40 = (int *)0x54756f;
  fVar7 = (float10)(**(code **)(*param_2 + 0x30))();
  DAT_0079d230 = 0;
  DAT_0079d1e0 = 0;
  local_40 = (int *)auStack_18;
  local_44 = param_2;
  _DAT_0075a2ac =
       (float)(fVar7 / (((float10)*(float *)(iVar6 + 0x188) + (float10)1.0) * (float10)0.5));
  FUN_005463d0(param_1,*(undefined4 *)(param_1[0x65] + 0x58));
  DAT_0079d230 = 0;
  DAT_0079d1e0 = 0;
  if ((int *)param_1[0x2a] != (int *)0x0) {
    local_40 = param_2;
    local_44 = (int *)0x5475c9;
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  DAT_0079d230 = 0;
  DAT_0079d1e0 = 0;
  iVar6 = param_1[0x6b] - param_1[0x6a] >> 3;
  while (iVar6 != 0) {
    iVar6 = iVar6 + -1;
    local_40 = *(int **)(param_1[0x6a] + 4 + iVar6 * 8);
    local_44 = *(int **)(param_1[0x6a] + iVar6 * 8);
    thunk_FUN_0041cffd(param_1,param_2);
  }
  param_1[0x6b] = param_1[0x6a];
  local_4 = param_1[2];
  if (*(int *)(local_4 + 0x120) != 0) {
    local_40 = (int *)0x54765f;
    thunk_FUN_00419ca3();
    *(undefined4 *)(local_4 + 0x120) = 0;
    local_40 = (int *)0x54766e;
    uVar3 = FUN_00523b10();
    if ((uVar3 & 0x200) != 0) {
      DAT_0075e14c = (int *)0x0;
    }
  }
  local_40 = param_2;
  DAT_0079d230 = 0;
  DAT_0079d1e0 = 0;
  local_44 = param_1;
  thunk_FUN_0040adfa();
  uVar3 = 0;
  if (param_1[0x27] - param_1[0x26] >> 2 != 0) {
    do {
      (**(code **)(**(int **)(param_1[0x26] + uVar3 * 4) + 0x14))(param_2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[0x27] - param_1[0x26] >> 2));
  }
  FUN_0054fee0(param_1 + 0x36,param_2,0,0);
  thunk_FUN_0040adfa(param_1,param_2);
  FUN_0054f640(param_1 + 0x48,param_2);
  DAT_0079d230 = 0;
  DAT_0079d1e0 = 0;
  (**(code **)(*DAT_0075e0a8 + 0x10))(param_2);
  DAT_0079d1e0 = 0;
  DAT_0079d230 = 0;
  iVar6 = param_1[2];
  if (*(int *)(iVar6 + 0x118) != 0) {
    thunk_FUN_00419ca3();
  }
  *(undefined4 *)(iVar6 + 0x118) = 0;
  iVar6 = param_1[2];
  if (*(int *)(iVar6 + 0x11c) != 0) {
    thunk_FUN_00419ca3();
  }
  *(undefined4 *)(iVar6 + 0x11c) = 0;
  iVar6 = param_1[2];
  if (*(int *)(iVar6 + 0x164) != 0) {
    thunk_FUN_00419ca3();
  }
  *(undefined4 *)(iVar6 + 0x164) = 0;
  return;
}

