// FUN_0042f420 at 0042f420

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042f420(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  int in_EAX;
  uint *puVar3;
  uint uVar4;
  undefined2 uVar5;
  int *piVar6;
  char *pcVar7;
  char *pcVar8;
  uint local_14;
  float local_10;
  float local_c;
  
  iVar1 = *(int *)(SUB_0075dc74 + 0x80);
  puVar2 = *(uint **)(iVar1 + 0x30);
  local_10 = 0.0;
  local_c = 0.0;
  FUN_005a9a30(param_2,"sel_but",0);
  FUN_005a9a30(param_2,"sel_text",0);
  FUN_005a9a30(param_2,"back_but",0);
  FUN_005a9a30(param_2,"back_text",0);
  *(undefined4 *)(param_1 + 0x1c) = 1;
  local_14 = 0;
  if (*puVar2 != 0) {
    puVar3 = puVar2 + 4;
    do {
      uVar4 = *puVar3;
      if (uVar4 == 0) {
        piVar6 = *(int **)(iVar1 + 0x84);
      }
      else {
        piVar6 = *(int **)(iVar1 + 0x80);
      }
      if (puVar3[1] == 0) {
        if (uVar4 == 0) {
          local_10 = *(float *)(*(int *)(*piVar6 + puVar3[2] * 4) + 0x88);
        }
        if (uVar4 == *(uint *)(*(int *)(param_1 + 0xdc) + 8)) {
          local_c = *(float *)(*(int *)(*piVar6 + puVar3[2] * 4) + 0x88);
          _DAT_00720dd8 = 0;
          DAT_00727c40 = *(undefined4 *)(*piVar6 + puVar3[2] * 4);
        }
      }
      local_14 = local_14 + 1;
      puVar3 = puVar3 + 0x19;
    } while (local_14 < *puVar2);
  }
  if (local_10 - local_c <= 20.0) {
    if (-20.0 <= local_10 - local_c) {
      uVar4 = _rand();
      pcVar7 = (char *)(in_EAX + -1);
      if (uVar4 % 3 == 1) {
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (pcVar8[1] != '\0');
        builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_NEUTRAL",0x14);
        uVar5 = 0x32;
      }
      else if (uVar4 % 3 == 2) {
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (pcVar8[1] != '\0');
        builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_NEUTRAL",0x14);
        uVar5 = 0x33;
      }
      else {
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (pcVar8[1] != '\0');
        builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_NEUTRAL",0x14);
        uVar5 = 0x31;
      }
      *(undefined2 *)(pcVar7 + 0x14) = uVar5;
    }
    else {
      uVar4 = _rand();
      pcVar7 = (char *)(in_EAX + -1);
      if (uVar4 % 3 == 1) {
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (pcVar8[1] != '\0');
        builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_POS2",0x12);
      }
      else if (uVar4 % 3 == 2) {
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (pcVar8[1] != '\0');
        builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_POS3",0x12);
      }
      else {
        do {
          pcVar8 = pcVar7;
          pcVar7 = pcVar8 + 1;
        } while (pcVar8[1] != '\0');
        builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_POS1",0x12);
      }
    }
  }
  else {
    uVar4 = _rand();
    pcVar7 = (char *)(in_EAX + -1);
    if (uVar4 % 3 == 1) {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (pcVar8[1] != '\0');
      builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_NEG2",0x12);
    }
    else if (uVar4 % 3 == 2) {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (pcVar8[1] != '\0');
      builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_NEG3",0x12);
    }
    else {
      do {
        pcVar8 = pcVar7;
        pcVar7 = pcVar8 + 1;
      } while (pcVar8[1] != '\0');
      builtin_strncpy(pcVar8 + 1,"_COMMENT_CAR_NEG1",0x12);
    }
  }
  FUN_00409348();
  return;
}

