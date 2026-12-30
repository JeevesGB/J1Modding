// FUN_00b19f10 at 00b19f10

undefined4 __fastcall FUN_00b19f10(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_00000270;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00db7740;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_8 = 0;
  FUN_00932cc0();
  local_8._0_1_ = 1;
  iVar3 = FUN_00931400();
  if (iVar3 == 0x1f) {
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009315d0();
    local_8 = 0xffffffff;
    FUN_00932010();
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_00931400();
    if (iVar3 < in_stack_00000270) {
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_009315d0();
      local_8 = 0xffffffff;
      FUN_00932010();
      uVar4 = 0;
    }
    else {
      iVar3 = FUN_00931400();
      if (0 < iVar3) {
        uVar5 = FUN_00932ff0();
        if (uVar5 < 0x10) {
          FUN_009327e0(&stack0x00000104);
          cVar2 = FUN_00b1a5c0();
          if (cVar2 != '\0') {
            local_8 = (uint)local_8._1_3_ << 8;
            FUN_009315d0();
            local_8 = 0xffffffff;
            FUN_00932010();
            uVar4 = 0;
            goto LAB_00b1a1f0;
          }
        }
      }
      iVar3 = FUN_00931400();
      if (in_stack_00000270 != iVar3) {
        FUN_00931400();
        FUN_00c39ef0();
        while( true ) {
          iVar3 = FUN_00932ff0();
          if (iVar3 <= in_stack_00000270) break;
          iVar3 = *param_1;
          iVar6 = FUN_00932ff0();
          iVar1 = *param_1;
          iVar7 = FUN_00932ff0();
          puVar9 = (undefined4 *)(iVar3 + 8 + (iVar6 + -1) * 400);
          puVar10 = (undefined4 *)(iVar1 + 8 + iVar7 * 400);
          for (iVar8 = 100; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          FUN_00a3ea20();
        }
      }
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      FUN_00932d50();
      _memcpy((void *)(*param_1 + 8 + in_stack_00000270 * 400),&stack0x00000004,0x30);
      *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
      local_8 = (uint)local_8._1_3_ << 8;
      FUN_009315d0();
      local_8 = 0xffffffff;
      FUN_00932010();
      uVar4 = 1;
    }
  }
LAB_00b1a1f0:
  *unaff_FS_OFFSET = local_10;
  return uVar4;
}

