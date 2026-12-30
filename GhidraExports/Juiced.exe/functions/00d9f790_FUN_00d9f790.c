// FUN_00d9f790 at 00d9f790

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00d9f790(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  FUN_00b17630();
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  local_18 = 0;
  puVar2 = (undefined4 *)FUN_00d39090(local_1c);
  local_8 = *puVar2;
  while( true ) {
    uVar3 = FUN_00d9ca30(local_24);
    cVar1 = const_iterator__operator__(uVar3);
    if (cVar1 == '\0') break;
    piVar4 = (int *)FUN_00d9cb00();
    if (*piVar4 == 0) {
      local_14 = local_14 + 1;
    }
    piVar4 = (int *)FUN_00d9cb00();
    if (*piVar4 == 1) {
      local_18 = local_18 + 1;
    }
    iVar5 = FUN_00d9cb00();
    iVar5 = FUN_00d9f8e0(*(undefined4 *)(iVar5 + 8));
    if (iVar5 != 0) {
      piVar4 = (int *)FUN_00d9cb00();
      if (*piVar4 == 0) {
        local_10 = local_10 + 1;
      }
      else {
        local_c = local_c + 1;
      }
    }
    FUN_00d9e7f0(local_20,0);
  }
  if (param_3 != (float *)0x0) {
    if (local_14 == 0) {
      *param_3 = 0.0;
    }
    else {
      *param_3 = ((float)local_10 * _DAT_01045090) / (float)local_14;
    }
  }
  if (param_4 != (float *)0x0) {
    if (local_18 == 0) {
      *param_4 = 0.0;
    }
    else {
      *param_4 = ((float)local_c * _DAT_01045090) / (float)local_18;
    }
  }
  return local_c + local_10;
}

