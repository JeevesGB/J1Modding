// FUN_00f7b0dc at 00f7b0dc

void __fastcall FUN_00f7b0dc(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x100109bb;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  *param_1 = 0x100113ac;
  local_8 = 0;
  FUN_00f7babc(param_1);
  local_8 = 0xffffffff;
  ATL::CAtlWinModule::~CAtlWinModule((CAtlWinModule *)(param_1 + 1));
  *unaff_FS_OFFSET = local_10;
  return;
}

