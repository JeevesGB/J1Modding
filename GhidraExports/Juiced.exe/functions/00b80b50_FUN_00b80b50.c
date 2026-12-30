// FUN_00b80b50 at 00b80b50

undefined4 FUN_00b80b50(uint *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_20;
  uint local_1c;
  int *local_18;
  int local_8;
  
  if (DAT_00e8da0c != 0) {
    iVar1 = FUN_00b80f20(param_1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_00b80b00(param_1);
    if (iVar1 != 0) {
      return 0xfffffffe;
    }
  }
  local_18 = param_2;
  uVar2 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
  uVar4 = *param_1 ^ uVar2;
  uVar2 = uVar2 << 4 ^ param_1[1];
  uVar3 = (uVar4 << 0x12 ^ uVar4) & 0xcccc0000;
  uVar3 = uVar4 ^ uVar3 ^ uVar3 >> 0x12;
  uVar4 = (uVar2 << 0x12 ^ uVar2) & 0xcccc0000;
  uVar2 = uVar2 ^ uVar4 ^ uVar4 >> 0x12;
  uVar4 = (uVar2 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar4 << 1 ^ uVar2;
  uVar4 = (uVar3 >> 8 ^ uVar2) & 0xff00ff;
  uVar2 = uVar2 ^ uVar4;
  uVar3 = uVar4 << 8 ^ uVar3;
  uVar4 = (uVar2 >> 1 ^ uVar3) & 0x55555555;
  uVar3 = uVar3 ^ uVar4;
  uVar2 = uVar4 << 1 ^ uVar2;
  local_20 = uVar3 & 0xfffffff;
  local_1c = (uVar2 & 0xff) << 0x10 | uVar2 & 0xff00 | (uVar2 & 0xff0000) >> 0x10 |
             (uVar3 & 0xf0000000) >> 4;
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    if (*(int *)(&DAT_00f91a28 + local_8 * 4) == 0) {
      local_20 = local_20 >> 1 | local_20 << 0x1b;
      local_1c = local_1c >> 1 | local_1c << 0x1b;
    }
    else {
      local_20 = local_20 >> 2 | local_20 << 0x1a;
      local_1c = local_1c >> 2 | local_1c << 0x1a;
    }
    uVar5 = local_20 & 0xfffffff;
    uVar2 = local_1c & 0xfffffff;
    uVar3 = *(uint *)(&DAT_01035058 + (local_20 & 0x3f) * 4) |
            *(uint *)(&DAT_01035158 + (uVar5 >> 6 & 3 | uVar5 >> 7 & 0x3c) * 4) |
            *(uint *)(&DAT_01035258 + (uVar5 >> 0xd & 0xf | uVar5 >> 0xe & 0x30) * 4) |
            *(uint *)(&DAT_01035358 +
                     (uVar5 >> 0x14 & 1 | uVar5 >> 0x15 & 6 | uVar5 >> 0x16 & 0x38) * 4);
    uVar4 = *(uint *)(&DAT_01035458 + (local_1c & 0x3f) * 4) |
            *(uint *)(&DAT_01035558 + (uVar2 >> 7 & 3 | uVar2 >> 8 & 0x3c) * 4) |
            *(uint *)(&DAT_01035658 + (uVar2 >> 0xf & 0x3f) * 4) |
            *(uint *)(&DAT_01035758 + (uVar2 >> 0x15 & 0xf | uVar2 >> 0x16 & 0x30) * 4);
    *local_18 = ((uVar4 << 0x10) >> 0x1e) + (uVar4 << 0x10 | uVar3 & 0xffff) * 4;
    local_18[1] = (uVar4 >> 0x1a) + (uVar3 >> 0x10 | uVar4 & 0xffff0000) * 0x40;
    local_18 = local_18 + 2;
    local_20 = uVar5;
    local_1c = uVar2;
  }
  return 0;
}

