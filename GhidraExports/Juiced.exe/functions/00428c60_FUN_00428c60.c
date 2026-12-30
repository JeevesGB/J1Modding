// FUN_00428c60 at 00428c60

void __fastcall FUN_00428c60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined1 uVar6;
  undefined3 *puVar7;
  int iVar8;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = *(int *)(param_1 + 0x14);
  if ((iVar2 == 0) && (*(int *)(param_1 + 0x1c) == 0)) {
    iVar3 = *(int *)(param_1 + 0xd0c);
    iVar4 = *(int *)(param_1 + 0x10) * 0x1efc;
    iVar8 = *(int *)(param_1 + 0x20) * 0x21 + iVar3;
    iVar1 = iVar8 + -0x15 + iVar4;
    local_8._0_2_ = CONCAT11(*(undefined1 *)(iVar1 + 1),*(undefined1 *)(iVar8 + -0x15 + iVar4));
    local_8._0_3_ = CONCAT12(*(undefined1 *)(iVar1 + 2),(undefined2)local_8);
    local_8 = (float)CONCAT13(*(undefined1 *)(iVar1 + 3),(undefined3)local_8);
    local_4._0_2_ =
         CONCAT11(*(undefined1 *)(iVar3 + 0xd + iVar4),*(undefined1 *)(iVar3 + 0xc + iVar4));
    local_4._0_3_ = CONCAT12(*(undefined1 *)(iVar3 + 0xe + iVar4),(undefined2)local_4);
    local_4 = (float)CONCAT13(*(undefined1 *)(iVar3 + 0xf + iVar4),(undefined3)local_4);
    local_8 = local_8 - local_4;
    fVar5 = local_8;
    if (1.4 <= local_8) {
      fVar5 = 1.4;
    }
    *(float *)(param_1 + 0x44) = fVar5;
    *(undefined4 *)(param_1 + 0x58) = 1;
    *(float *)(param_1 + 0x3c) = local_8 - 1.4;
  }
  if (*(uint *)(param_1 + 0x1c) < 0xf0) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    return;
  }
  iVar1 = *(int *)(param_1 + 0xd0c);
  iVar3 = *(int *)(iVar1 + 4 + *(int *)(param_1 + 0x10) * 0x1efc);
  *(int *)(param_1 + 0x10) = iVar3;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if ((iVar3 != iVar2) &&
     (*(int *)(iVar1 + iVar3 * 0x1efc) + 1 ==
      *(int *)(iVar1 + *(int *)(iVar1 + 4 + iVar3 * 0x1efc) * 0x1efc))) goto LAB_00428ed1;
  iVar4 = iVar3 * 0x1efc;
  *(undefined4 *)(param_1 + 0x58) = 1;
  local_8._0_2_ =
       CONCAT11(*(undefined1 *)(iVar1 + 0xd + iVar4),*(undefined1 *)(iVar1 + 0xc + iVar4));
  local_8._0_3_ = CONCAT12(*(undefined1 *)(iVar1 + 0xe + iVar4),(undefined2)local_8);
  local_8 = (float)CONCAT13(*(undefined1 *)(iVar1 + 0xf + iVar4),(undefined3)local_8);
  if (*(char *)(param_1 + 0x816) == '\x04') {
    if (iVar3 == iVar2) {
      puVar7 = (undefined3 *)(iVar4 + -0x36 + *(int *)(param_1 + 0x20) * 0x21 + iVar1);
LAB_00428e19:
      local_4._0_3_ = *puVar7;
      uVar6 = *(undefined1 *)((int)puVar7 + 3);
    }
    else {
      local_4._0_2_ =
           CONCAT11(*(undefined1 *)(iVar1 + 0x1ebb + iVar4),*(undefined1 *)(iVar1 + 0x1eba + iVar4))
      ;
      local_4._0_3_ = CONCAT12(*(undefined1 *)(iVar1 + 0x1ebc + iVar4),(undefined2)local_4);
      uVar6 = *(undefined1 *)(iVar1 + 0x1ebd + iVar4);
    }
  }
  else {
    if (iVar3 == iVar2) {
      puVar7 = (undefined3 *)(iVar4 + -0x15 + *(int *)(param_1 + 0x20) * 0x21 + iVar1);
      goto LAB_00428e19;
    }
    local_4._0_2_ =
         CONCAT11(*(undefined1 *)(iVar1 + 0x1edc + iVar4),*(undefined1 *)(iVar1 + 0x1edb + iVar4));
    local_4._0_3_ = CONCAT12(*(undefined1 *)(iVar1 + 0x1edd + iVar4),(undefined2)local_4);
    uVar6 = *(undefined1 *)(iVar1 + 0x1ede + iVar4);
  }
  local_4 = (float)CONCAT13(uVar6,(undefined3)local_4);
  local_4 = local_4 - local_8;
  fVar5 = local_4;
  if (1.4 <= local_4) {
    fVar5 = 1.4;
  }
  *(float *)(param_1 + 0x44) = fVar5;
  *(float *)(param_1 + 0x3c) = local_4 - 1.4;
  if (iVar3 != iVar2) {
    iVar3 = *(int *)(iVar1 + 4 + iVar4);
    iVar2 = iVar1 + 0xc + iVar3 * 0x1efc;
    local_4._0_2_ =
         CONCAT11(*(undefined1 *)(iVar2 + 1),*(undefined1 *)(iVar1 + 0xc + iVar3 * 0x1efc));
    local_4._0_3_ = CONCAT12(*(undefined1 *)(iVar2 + 2),(undefined2)local_4);
    local_4 = (float)CONCAT13(*(undefined1 *)(iVar2 + 3),(undefined3)local_4);
    *(float *)(param_1 + 0x4c) = local_4;
  }
LAB_00428ed1:
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}

