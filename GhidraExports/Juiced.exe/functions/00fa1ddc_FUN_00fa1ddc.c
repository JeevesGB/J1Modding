// FUN_00fa1ddc at 00fa1ddc

undefined4 FUN_00fa1ddc(uint *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_20;
  uint local_1c;
  int *local_18;
  int local_8;
  
  iVar1 = FUN_00fa21ac(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_00fa1d8c(param_1);
    if (iVar1 == 0) {
      local_18 = param_2;
      uVar3 = (param_1[1] >> 4 ^ *param_1) & 0xf0f0f0f;
      uVar5 = *param_1 ^ uVar3;
      uVar3 = uVar3 << 4 ^ param_1[1];
      uVar4 = (uVar5 << 0x12 ^ uVar5) & 0xcccc0000;
      uVar4 = uVar5 ^ uVar4 ^ uVar4 >> 0x12;
      uVar5 = (uVar3 << 0x12 ^ uVar3) & 0xcccc0000;
      uVar3 = uVar3 ^ uVar5 ^ uVar5 >> 0x12;
      uVar5 = (uVar3 >> 1 ^ uVar4) & 0x55555555;
      uVar4 = uVar4 ^ uVar5;
      uVar3 = uVar5 << 1 ^ uVar3;
      uVar5 = (uVar4 >> 8 ^ uVar3) & 0xff00ff;
      uVar3 = uVar3 ^ uVar5;
      uVar4 = uVar5 << 8 ^ uVar4;
      uVar5 = (uVar3 >> 1 ^ uVar4) & 0x55555555;
      uVar4 = uVar4 ^ uVar5;
      uVar3 = uVar5 << 1 ^ uVar3;
      local_20 = uVar4 & 0xfffffff;
      local_1c = (uVar3 & 0xff) << 0x10 | uVar3 & 0xff00 | (uVar3 & 0xff0000) >> 0x10 |
                 (uVar4 & 0xf0000000) >> 4;
      for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
        if (*(int *)(local_8 * 4 + 0x41bca0) == 0) {
          local_20 = local_20 >> 1 | local_20 << 0x1b;
          local_1c = local_1c >> 1 | local_1c << 0x1b;
        }
        else {
          local_20 = local_20 >> 2 | local_20 << 0x1a;
          local_1c = local_1c >> 2 | local_1c << 0x1a;
        }
        uVar6 = local_20 & 0xfffffff;
        uVar3 = local_1c & 0xfffffff;
        uVar4 = *(uint *)(&LAB_00416f50 + (local_20 & 0x3f) * 4) |
                *(uint *)((uVar6 >> 6 & 3 | uVar6 >> 7 & 0x3c) * 4 + 0x417050) |
                *(uint *)(&LAB_00417150 + (uVar6 >> 0xd & 0xf | uVar6 >> 0xe & 0x30) * 4) |
                *(uint *)((uVar6 >> 0x14 & 1 | uVar6 >> 0x15 & 6 | uVar6 >> 0x16 & 0x38) * 4 +
                         0x417250);
        uVar5 = *(uint *)(&LAB_00417350 + (local_1c & 0x3f) * 4) |
                *(uint *)((uVar3 >> 7 & 3 | uVar3 >> 8 & 0x3c) * 4 + 0x417450) |
                *(uint *)(&LAB_00417550 + (uVar3 >> 0xf & 0x3f) * 4) |
                *(uint *)((uVar3 >> 0x15 & 0xf | uVar3 >> 0x16 & 0x30) * 4 + 0x417650);
        *local_18 = ((uVar5 << 0x10) >> 0x1e) + (uVar5 << 0x10 | uVar4 & 0xffff) * 4;
        local_18[1] = (uVar5 >> 0x1a) + (uVar4 >> 0x10 | uVar5 & 0xffff0000) * 0x40;
        local_18 = local_18 + 2;
        local_20 = uVar6;
        local_1c = uVar3;
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffffe;
    }
  }
  return uVar2;
}

