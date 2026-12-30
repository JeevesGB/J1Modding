// FUN_00f598bc at 00f598bc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f598bc(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint auStack_68 [6];
  uint auStack_50 [4];
  uint *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint *puStack_30;
  undefined1 *local_2c;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  int local_10;
  undefined4 local_c;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  local_18 = 0;
  local_17 = 0;
  local_16 = 0;
  local_15 = 0;
  local_14 = 0;
  local_13 = 5;
  puStack_30 = (uint *)0xf598e7;
  uStack_3c = (*(code *)0xcccccccc)();
  puStack_30 = &local_28;
  uStack_34 = 0;
  uStack_38 = 8;
  puStack_40 = (uint *)0xf598fc;
  local_1c = uStack_3c;
  iVar1 = (*_FUN_0041d008)();
  if (iVar1 == 0) {
    puStack_40 = (uint *)0xf59906;
    iVar1 = (*(code *)0x6274e99d)();
    if (iVar1 != 0x3f0) {
      return 0;
    }
    puStack_40 = (uint *)0xf59913;
    auStack_50[2] = (*(code *)0xcc9004f9)();
    puStack_40 = &local_28;
    auStack_50[3] = 8;
    auStack_50[1] = 0xf59926;
    local_1c = auStack_50[2];
    iVar1 = (*pcRam0041d00c)();
    if (iVar1 == 0) {
      return 0;
    }
  }
  puStack_40 = (uint *)&local_10;
  auStack_50[3] = 0;
  auStack_50[2] = 0;
  auStack_50[1] = 2;
  auStack_50[0] = local_28;
  auStack_68[5] = 0xf5994e;
  iVar1 = (*(code *)0x66ef5d0d)();
  if (iVar1 == 0) {
    auStack_68[5] = 0xf5995f;
    iVar1 = (*(code *)0x6274e99d)();
    if (iVar1 == 0x7a) {
      puVar2 = (undefined1 *)(local_10 + 3U & 0xfffffffc);
      auStack_68[5] = 0xf59979;
      iVar1 = -(int)puVar2;
      local_2c = (undefined1 *)((int)auStack_50 + iVar1);
      local_8 = (uint *)((int)auStack_50 + iVar1);
      if (auStack_50 == (uint *)puVar2) {
        local_24 = 0;
      }
      else {
        *(int **)((int)auStack_68 + iVar1 + 0x14) = &local_10;
        *(int *)((int)auStack_68 + iVar1 + 0x10) = local_10;
        *(uint **)((int)auStack_68 + iVar1 + 0xc) = local_8;
        *(undefined4 *)((int)auStack_68 + iVar1 + 8) = 2;
        *(uint *)((int)auStack_68 + iVar1 + 4) = local_28;
        puVar3 = (undefined1 *)((int)auStack_68 + iVar1);
        *(undefined4 *)((int)auStack_68 + iVar1) = 0xf599a7;
        iVar1 = (*(code *)0x66ef5d0d)();
        if (iVar1 == 0) {
          local_24 = 0;
        }
        else {
          *(undefined4 **)(puVar3 + -4) = &local_c;
          *(undefined4 *)(puVar3 + -8) = 0;
          *(undefined4 *)(puVar3 + -0xc) = 0;
          *(undefined4 *)(puVar3 + -0x10) = 0;
          *(undefined4 *)(puVar3 + -0x14) = 0;
          *(undefined4 *)(puVar3 + -0x18) = 0;
          *(undefined4 *)(puVar3 + -0x1c) = 0;
          *(undefined4 *)(puVar3 + -0x20) = 0x220;
          *(undefined4 *)(puVar3 + -0x24) = 0x20;
          *(undefined4 *)(puVar3 + -0x28) = 2;
          *(undefined1 **)(puVar3 + -0x2c) = &local_18;
          puVar4 = puVar3 + -0x30;
          *(undefined4 *)(puVar3 + -0x30) = 0xf599d2;
          iVar1 = (*(code *)0x9d098b00)();
          if (iVar1 == 0) {
            local_24 = 0;
          }
          else {
            local_24 = 0;
            for (local_20 = 0; local_20 < *local_8; local_20 = local_20 + 1) {
              *(undefined4 *)(puVar4 + -4) = local_c;
              *(uint *)(puVar4 + -8) = local_8[local_20 * 2 + 1];
              puVar5 = (undefined4 *)(puVar4 + -0xc);
              puVar4 = puVar4 + -0xc;
              *puVar5 = 0xf59a12;
              iVar1 = (*(code *)0xd0b99e9)();
              if (iVar1 != 0) {
                return 1;
              }
            }
          }
        }
      }
    }
    else {
      local_24 = 0;
    }
  }
  else {
    local_24 = 0;
  }
                    /* WARNING: Read-only address (ram,0x0041d008) is written */
                    /* WARNING: Read-only address (ram,0x0041d00c) is written */
  return local_24;
}

