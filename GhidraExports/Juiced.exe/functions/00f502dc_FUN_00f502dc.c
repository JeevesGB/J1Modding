// FUN_00f502dc at 00f502dc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00f502dc(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x41c75e;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0x41ddec;
  FUN_00f5051c();
  local_8 = 0;
  FUN_00f5051c();
  param_1[0x89] = 0;
  uVar1 = (*thunk_FUN_0106ae10)(0x41dd60);
  param_1[0x28b] = uVar1;
  if (param_1[0x28b] != 0) {
    uVar1 = (*_thunk_FUN_0106ae10)(param_1[0x28b],FUN_0041dd70);
    param_1[0x28c] = uVar1;
    uVar1 = (*_thunk_FUN_0106ae10)(param_1[0x28b],0x41dd8c);
    param_1[0x28d] = uVar1;
    uVar1 = (*_thunk_FUN_0106ae10)(param_1[0x28b],0x41dd9c);
    param_1[0x28e] = uVar1;
    uVar1 = (*_thunk_FUN_0106ae10)(param_1[0x28b],0x41ddac);
    param_1[0x28f] = uVar1;
    uVar1 = (*_thunk_FUN_0106ae10)(param_1[0x28b],&LAB_0041ddbc);
    param_1[0x290] = uVar1;
    uVar1 = (*_thunk_FUN_0106ae10)(param_1[0x28b],&DAT_0041ddcc);
    param_1[0x291] = uVar1;
    uVar1 = (*_thunk_FUN_0106ae10)(param_1[0x28b],0x41dddc);
    param_1[0x292] = uVar1;
  }
  *unaff_FS_OFFSET = local_10;
  return param_1;
}

