// FUN_00c4eb80 at 00c4eb80

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00c4eb80(char *param_1,int param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_5024 [5124];
  undefined1 local_3c20 [5124];
  undefined1 local_281c [5124];
  undefined1 local_1418 [5124];
  int local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db84ec;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = 0;
  for (; *param_1 != '\0'; param_1 = param_1 + sVar2 + 1) {
    if (param_2 == 0) {
      FUN_00838610(local_1418,s_70010D464E1DABA0755C698AD6CA37E8_0103b468,local_14,param_1);
      local_8 = 0;
      uVar1 = FUN_00838870();
      FUN_0084e640(uVar1);
      local_8 = 0xffffffff;
      FUN_00838a40();
    }
    if (param_2 == 1) {
      FUN_00838610(local_281c,s_70011AF328AA8CCAC2CA698AD6CA37E8_0103b4b8,local_14,param_1);
      local_8 = 1;
      uVar1 = FUN_00838870();
      FUN_0084e640(uVar1);
      local_8 = 0xffffffff;
      FUN_00838a40();
    }
    sVar2 = _strlen(param_1);
    local_14 = local_14 + 1;
  }
  if (local_14 < 1) {
    if (param_2 == 0) {
      FUN_00838610(local_3c20,s_700150E19CE4E32EFEC9ED93D0B902F2_0103b508);
      local_8 = 2;
      uVar1 = FUN_00838870();
      FUN_0084e640(uVar1);
      local_8 = 0xffffffff;
      FUN_00838a40();
    }
    else if (param_2 == 1) {
      uVar1 = FUN_00838610(local_5024,s_70010275AD75E2E3F1F7ED93D0B902F2_0103b540);
      local_8 = 3;
      uVar1 = FUN_00838870(uVar1);
      FUN_0084e640(uVar1);
      local_8 = 0xffffffff;
      FUN_00838a40();
    }
  }
  *unaff_FS_OFFSET = local_10;
  return;
}

