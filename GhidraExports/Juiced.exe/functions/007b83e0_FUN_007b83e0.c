// FUN_007b83e0 at 007b83e0

undefined4 __thiscall
FUN_007b83e0(int param_1,undefined4 param_2,char param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_5c [28];
  undefined1 local_40 [40];
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00da3328;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  iVar2 = FUN_007b8f00();
  if (iVar2 - 1U <= *(uint *)(param_1 + 8)) {
    basic_string<>(s_map_set<T>_too_long_0102ca68);
    local_8 = 0;
    FID_conflict_length_error(local_5c);
    __CxxThrowException_8(local_40,&DAT_010453d4);
  }
  local_14 = FUN_007b9ad0(*(undefined4 *)(param_1 + 4),param_4,*(undefined4 *)(param_1 + 4),param_5,
                          0);
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  if (param_4 == *(int *)(param_1 + 4)) {
    piVar3 = (int *)FUN_007b8bf0();
    *piVar3 = local_14;
    piVar3 = (int *)FUN_00d39e50();
    *piVar3 = local_14;
    piVar3 = (int *)FUN_00d3a7a0();
    *piVar3 = local_14;
  }
  else if (param_3 == '\0') {
    piVar3 = (int *)FUN_007b82b0(param_4);
    *piVar3 = local_14;
    piVar3 = (int *)FUN_00d3a7a0();
    if (param_4 == *piVar3) {
      piVar3 = (int *)FUN_00d3a7a0();
      *piVar3 = local_14;
    }
  }
  else {
    piVar3 = (int *)FUN_00d3ae00(param_4);
    *piVar3 = local_14;
    piVar3 = (int *)FUN_00d39e50();
    if (param_4 == *piVar3) {
      piVar3 = (int *)FUN_00d39e50();
      *piVar3 = local_14;
    }
  }
  local_18 = local_14;
  while( true ) {
    puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
    pcVar5 = (char *)FUN_007b8ef0(*puVar4);
    if (*pcVar5 != '\0') break;
    piVar3 = (int *)FUN_00d3ad50(local_18);
    puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
    puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
    piVar6 = (int *)FUN_00d3ae00(*puVar4);
    if (*piVar3 == *piVar6) {
      puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
      puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
      puVar4 = (undefined4 *)FUN_007b82b0(*puVar4);
      uVar1 = *puVar4;
      pcVar5 = (char *)FUN_007b8ef0(uVar1);
      if (*pcVar5 == '\0') {
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 1;
        puVar7 = (undefined1 *)FUN_007b8ef0(uVar1);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        piVar3 = (int *)FUN_00d3ad50(*puVar4);
        local_18 = *piVar3;
      }
      else {
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        piVar3 = (int *)FUN_007b82b0(*puVar4);
        if (local_18 == *piVar3) {
          piVar3 = (int *)FUN_00d3ad50(local_18);
          local_18 = *piVar3;
          FUN_007b9870(local_18);
        }
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
        FUN_007b99a0(*puVar4);
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
      puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
      puVar4 = (undefined4 *)FUN_00d3ae00(*puVar4);
      uVar1 = *puVar4;
      pcVar5 = (char *)FUN_007b8ef0(uVar1);
      if (*pcVar5 == '\0') {
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 1;
        puVar7 = (undefined1 *)FUN_007b8ef0(uVar1);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        piVar3 = (int *)FUN_00d3ad50(*puVar4);
        local_18 = *piVar3;
      }
      else {
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        piVar3 = (int *)FUN_00d3ae00(*puVar4);
        if (local_18 == *piVar3) {
          piVar3 = (int *)FUN_00d3ad50(local_18);
          local_18 = *piVar3;
          FUN_007b99a0(local_18);
        }
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 1;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
        puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
        *puVar7 = 0;
        puVar4 = (undefined4 *)FUN_00d3ad50(local_18);
        puVar4 = (undefined4 *)FUN_00d3ad50(*puVar4);
        FUN_007b9870(*puVar4);
      }
    }
  }
  puVar4 = (undefined4 *)FUN_007b8bf0();
  puVar7 = (undefined1 *)FUN_007b8ef0(*puVar4);
  *puVar7 = 1;
  FUN_00d3a560(local_14);
  *unaff_FS_OFFSET = local_10;
  return param_2;
}

