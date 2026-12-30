// FUN_007b7280 at 007b7280

uint FUN_007b7280(uint param_1,int *param_2)

{
  uint uVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_1;
  if (param_2 == (int *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = *param_2;
  }
  local_8 = local_10;
  if ((-1 < local_10) && ((0 < local_10 || (*(uint *)(DAT_00df78ac + 0x363) <= param_1)))) {
    uVar1 = *(uint *)(DAT_00df78ac + 0x69) + param_1;
    local_c = uVar1 - *(uint *)(DAT_00df78ac + 0x363);
    local_8 = (local_10 + (uint)CARRY4(*(uint *)(DAT_00df78ac + 0x69),param_1)) -
              (uint)(uVar1 < *(uint *)(DAT_00df78ac + 0x363));
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_8;
  }
  return local_c;
}

