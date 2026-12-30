// FUN_007b6570 at 007b6570

/* WARNING: Removing unreachable block (ram,0x007b66ab) */
/* WARNING: Removing unreachable block (ram,0x007b6602) */
/* WARNING: Removing unreachable block (ram,0x007b66d2) */

undefined8 FUN_007b6570(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint local_12c;
  char local_124 [16];
  undefined1 local_114;
  undefined4 local_113;
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  (*DAT_0104d5d2)(&DAT_00df7830);
  iVar4 = param_1;
  local_10 = (*DAT_00df784c)(param_1,0,1);
  iVar3 = param_1;
  local_c = (*DAT_00df7820)(param_1,param_2,param_3);
  local_8 = (*DAT_0104d576)();
  (*DAT_0104d5ce)(&DAT_00df7830);
  if ((local_c != -1) && (iVar1 = FUN_007b6740(param_1), -1 < iVar1)) {
    local_114 = DAT_0102bdbd;
    puVar2 = &local_113;
    for (iVar1 = 0x3f; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = 0;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    local_14 = 0;
    while( true ) {
      if (param_3 < 0x10) {
        local_12c = param_3;
      }
      else {
        local_12c = 0x10;
      }
      if ((int)local_12c <= local_14) break;
      _sprintf(local_124,&DAT_0102be04,(uint)*(byte *)(param_2 + local_14));
      FUN_00c55fc0(&local_114,local_124);
      local_14 = local_14 + 1;
    }
  }
  (*DAT_0104d562)(local_8);
  return CONCAT44(iVar4,*(undefined4 *)(iVar3 + -8));
}

