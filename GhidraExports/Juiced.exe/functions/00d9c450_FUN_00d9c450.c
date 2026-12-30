// FUN_00d9c450 at 00d9c450

int __thiscall FUN_00d9c450(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_c = 0;
  do {
    if ((int)(uint)*(ushort *)(param_1[9] + 6) <= local_c) {
LAB_00d9c50a:
      FUN_00d9c550(*param_1);
      FUN_00d9c530(local_8);
      return 0;
    }
    if ((*(uint *)(*(int *)(param_1[10] + local_c * 4) + 0x24) & 0x20) != 0) {
      iVar2 = *(int *)(*(int *)(param_1[10] + local_c * 4) + 0x10);
      iVar1 = *(int *)(param_1[0xb] + local_c * 4);
      local_8 = FUN_00d9af30(iVar2,iVar1,0);
      iVar2 = FUN_00d9c370(iVar1,iVar1 + iVar2,param_2);
      if (iVar2 != 0) {
        return iVar2;
      }
      goto LAB_00d9c50a;
    }
    local_c = local_c + 1;
  } while( true );
}

