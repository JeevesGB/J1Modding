// FUN_00b8d770 at 00b8d770

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */

undefined4 FUN_00b8d770(void)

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
  puStack_30 = (uint *)0xb8d79b;
  uStack_3c = (*DAT_0104d616)();
  puStack_30 = &local_28;
  uStack_34 = 0;
  uStack_38 = 8;
  puStack_40 = (uint *)0xb8d7b0;
  local_1c = uStack_3c;
  iVar1 = (*DAT_0104d8ae)();
  if (iVar1 == 0) {
    puStack_40 = (uint *)0xb8d7ba;
    iVar1 = (*DAT_0104d576)();
    if (iVar1 != 0x3f0) {
      return 0;
    }
    puStack_40 = (uint *)0xb8d7c7;
    auStack_50[2] = (*DAT_0104d612)();
    puStack_40 = &local_28;
    auStack_50[3] = 8;
    auStack_50[1] = 0xb8d7da;
    local_1c = auStack_50[2];
    iVar1 = (*DAT_0104d8b2)();
    if (iVar1 == 0) {
      return 0;
    }
  }
  puStack_40 = (uint *)&local_10;
  auStack_50[3] = 0;
  auStack_50[2] = 0;
  auStack_50[1] = 2;
  auStack_50[0] = local_28;
  auStack_68[5] = 0xb8d802;
  iVar1 = (*DAT_0104d8b6)();
  if (iVar1 == 0) {
    auStack_68[5] = 0xb8d813;
    iVar1 = (*DAT_0104d576)();
    if (iVar1 == 0x7a) {
      puVar2 = (undefined1 *)(local_10 + 3U & 0xfffffffc);
      auStack_68[5] = 0xb8d82d;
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
        *(undefined4 *)((int)auStack_68 + iVar1) = 0xb8d85b;
        iVar1 = (*DAT_0104d8b6)();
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
          *(undefined4 *)(puVar3 + -0x30) = 0xb8d886;
          iVar1 = (*DAT_0104d8ba)();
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
              *puVar5 = 0xb8d8c6;
              iVar1 = (*DAT_0104d8be)();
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
  return local_24;
}

