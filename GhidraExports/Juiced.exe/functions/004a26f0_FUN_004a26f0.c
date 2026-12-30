// FUN_004a26f0 at 004a26f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004a26f0(undefined4 param_1,undefined1 param_2,int param_3,int param_4)

{
  short sVar1;
  undefined4 uVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  float10 fVar17;
  undefined1 auStackY_1ca2 [7154];
  int local_98;
  int local_8c;
  undefined4 local_88;
  char local_84;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_7c;
  undefined1 local_7b;
  int local_78;
  int local_74;
  int local_70;
  char local_34;
  undefined1 uStack_33;
  char acStack_32 [10];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar11 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x2c);
  puVar15 = &local_88;
  for (iVar9 = 0x21; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar15 = 0;
    puVar15 = puVar15 + 1;
  }
  local_82 = 0xff;
  local_70 = thunk_FUN_01069530();
  if (local_70 != 0) {
    return;
  }
  local_88._1_1_ = 0;
  local_34 = '\0';
  local_88._2_1_ = 0;
  local_81 = param_2;
  uVar5 = _rand();
  uVar5 = uVar5 & 7;
  uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0xc + uVar5 * 4);
  uVar12 = uVar5 + 1;
  local_7c = (undefined1)uVar12;
  local_7b = local_7c;
  thunk_FUN_010587f0();
  iVar9 = local_18;
  if ((local_18 == 0) && (iVar6 = thunk_FUN_010692c0(uVar2,8), iVar6 != 0)) {
    iVar6 = _rand();
    fVar3 = (float)iVar6;
    if (iVar6 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    if (0.8 < fVar3 * 3.051851e-05) {
      local_84 = '\x01';
    }
  }
  iVar13 = 4;
  local_78 = 4;
  iVar6 = _rand();
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (fVar3 * 3.051851e-05 < *(float *)(*(int *)(param_3 + 8 + uVar12 * 4) + 0x2a4)) {
    iVar13 = 3;
    local_78 = 3;
  }
  iVar6 = _rand();
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (((fVar3 * 3.051851e-05 < *(float *)(*(int *)(param_3 + 8 + uVar12 * 4) + 0x2a8)) &&
      (iVar9 == 0)) && (local_84 == '\0')) {
    iVar13 = 2;
    local_78 = 2;
  }
  iVar6 = _rand();
  fVar3 = (float)iVar6;
  if (iVar6 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  if (*(float *)(*(int *)(param_3 + 8 + uVar12 * 4) + 0x2a0) <= fVar3 * 3.051851e-05) {
    if (iVar13 == 2) {
      local_18 = 0;
      local_1c = 8;
      goto LAB_004a28dd;
    }
  }
  else {
    local_78 = 5;
  }
  if (iVar9 == 0) {
    uVar7 = _rand();
    uVar8 = uVar2;
    if (((uVar7 & 3) != 0) && (uVar12 < 4)) {
      uVar8 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 8);
    }
    local_1c = FUN_004a9860(uVar8);
  }
LAB_004a28dd:
  local_98 = 0;
  local_8c = 0;
  iVar9 = 8;
  do {
    cVar4 = FUN_004a9300();
    acStack_32[local_8c] = cVar4;
    if (cVar4 != '\0') {
      local_98 = local_98 + 1;
    }
    local_8c = local_8c + 1;
    iVar9 = iVar9 + 4;
  } while (iVar9 < 0x2c);
  acStack_32[uVar5 + 1] = '\x01';
  if (2 < local_98) {
    local_74 = *(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + uVar12 * 4) + 0x288);
    if (local_18 != 0) {
      local_74 = local_74 * 2;
    }
    if (local_84 != '\0') {
      local_74 = local_74 * 3;
    }
    if (local_78 == 2) {
      local_74 = 0;
    }
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    if (local_78 != 2) {
      if ((local_84 == '\0') && (local_18 == 0)) {
        local_98 = _rand();
        fVar3 = (float)local_98;
        if (local_98 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        if (*(float *)(*(int *)(param_3 + 8 + uVar12 * 4) + 0x2ac) <= fVar3 * 3.051851e-05) {
          fVar17 = (float10)FUN_00407ae0();
          if (fVar17 < (float10)*(float *)(*(int *)(param_3 + 8 + uVar12 * 4) + 0x2b0)) {
            local_24 = thunk_FUN_01058450();
            local_1c = thunk_FUN_010586e0(uVar2);
          }
        }
        else {
          local_28 = thunk_FUN_010654b0();
          local_1c = thunk_FUN_01068a90(uVar2);
        }
      }
      if (local_1c == -1) {
        local_1c = 7;
        local_28 = 0;
        local_24 = 0;
      }
    }
    FUN_004a3320();
    if (local_18 != 0) {
      (&stack0xffffff5e)[local_34 * 0x38] = 1;
    }
    uStack_33 = 0;
    FUN_004a4350();
    iVar9 = DAT_00727c20;
    sVar1 = *(short *)(*(int *)(DAT_00727c20 + 4) + 0x4e);
    if (((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) & 0xfffffffcU) == 0)
    {
      iVar9 = 0;
      pcVar10 = (char *)(iVar11 + 0x10);
      do {
        if (*pcVar10 == '\0') {
          puVar15 = (undefined4 *)(iVar11 + 0x10 + iVar9 * 0x84);
          if (puVar15 == (undefined4 *)0x0) {
            return;
          }
          puVar14 = &local_88;
          puVar16 = puVar15;
          for (iVar11 = 0x21; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar16 = *puVar14;
            puVar14 = puVar14 + 1;
            puVar16 = puVar16 + 1;
          }
          *(undefined1 *)puVar15 = 1;
          return;
        }
        iVar9 = iVar9 + 1;
        pcVar10 = pcVar10 + 0x84;
      } while (iVar9 < 0x1e);
    }
    else if ((((local_78 != 2) || (iVar11 = thunk_FUN_010625c0(), iVar11 < 2)) &&
             ((iVar11 = thunk_FUN_01069aa0(), iVar11 != 0 ||
              (((5 < sVar1 && (param_4 == 0)) && (iVar11 = thunk_FUN_01068e50(), iVar11 < 1)))))) &&
            ((**(int **)(iVar9 + 4) != 0 ||
             ((((param_4 == 0 && (3 < sVar1)) && (iVar11 = thunk_FUN_01058790(), iVar11 < 2)) ||
              (((local_98 != 0 && (local_98 != 1)) && (local_98 != 7)))))))) {
      thunk_FUN_010639f0(&local_88);
    }
  }
  return;
}

