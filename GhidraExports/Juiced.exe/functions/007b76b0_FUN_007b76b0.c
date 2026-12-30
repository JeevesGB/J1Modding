// FUN_007b76b0 at 007b76b0

/* WARNING: Removing unreachable block (ram,0x007b78f8) */
/* WARNING: Removing unreachable block (ram,0x007b77fe) */
/* WARNING: Removing unreachable block (ram,0x007b784f) */
/* WARNING: Removing unreachable block (ram,0x007b791f) */

undefined8
FUN_007b76b0(int param_1,void *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint local_140;
  char local_130 [16];
  void *local_120;
  undefined1 local_11c;
  undefined4 local_11b;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  (*DAT_0104d5d2)(&DAT_00df7830);
  local_10 = 0;
  local_14 = (*DAT_00df789c)(param_1,0,&local_10,1);
  iVar3 = param_1;
  local_c = (*DAT_00df787c)(param_1,param_2,param_3,param_4,param_5);
  local_8 = (*DAT_0104d576)();
  (*DAT_0104d5ce)(&DAT_00df7830);
  if ((local_c != 0) && (iVar1 = FUN_007b6740(param_1), -1 < iVar1)) {
    local_11c = DAT_0102c296;
    puVar2 = &local_11b;
    for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    if ((local_10 < 1) &&
       (((local_10 < 0 || (local_14 < *(uint *)(DAT_00df78ac + 0x1ec))) &&
        (local_120 = _malloc(*(size_t *)(DAT_00df78ac + 0x1ec)), local_120 != (void *)0x0)))) {
      FUN_007c3150(local_120,DAT_00df78ac + *(int *)(DAT_00df78ac + 0x342),
                   *(undefined4 *)(DAT_00df78ac + 0x1ec));
      _memcpy(param_2,(void *)(local_14 + (int)local_120),param_3);
      _memset(local_120,0,*(size_t *)(DAT_00df78ac + 0x1ec));
      _free(local_120);
    }
    local_18 = 0;
    while( true ) {
      if (param_3 < 0x10) {
        local_140 = param_3;
      }
      else {
        local_140 = 0x10;
      }
      if ((int)local_140 <= local_18) break;
      _sprintf(local_130,&DAT_0102c328,(uint)*(byte *)((int)param_2 + local_18));
      FUN_00c55fc0(&local_11c,local_130);
      local_18 = local_18 + 1;
    }
  }
  (*DAT_0104d562)(local_8);
  return CONCAT44(param_4,*(undefined4 *)(iVar3 + -8));
}

