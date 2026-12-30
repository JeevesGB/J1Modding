// FUN_005e3286 at 005e3286

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005e3286(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined1 auStack_4a8 [1052];
  undefined4 local_8c [3];
  undefined2 local_7e;
  undefined4 local_7c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14 [12];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_1c = param_2;
  puVar7 = local_8c;
  for (iVar4 = 0x1b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar4 = *param_1;
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 0;
  local_14[0] = 0;
  local_14[1] = 0x55;
  local_14[2] = 0xaa;
  local_14[3] = 0xff;
  local_14[4] = 0;
  local_14[5] = 0x24;
  local_14[6] = 0x49;
  local_14[7] = 0x6d;
  local_14[8] = 0x92;
  local_14[9] = 0xb6;
  local_14[10] = 0xdb;
  local_14[0xb] = 0xff;
  local_18 = 0;
  if (0x29 < iVar4) {
    if (iVar4 == 0x32) {
      local_8c[0] = 0x28;
      local_7c = 0;
      local_7e = 8;
      local_18 = 0x400;
      uVar5 = 0;
      do {
        iVar4 = uVar5 * 4;
        uVar3 = (undefined1)uVar5;
        *(undefined1 *)((int)local_8c + iVar4 + -0x41a) = uVar3;
        *(undefined1 *)((int)local_8c + iVar4 + -0x41b) = uVar3;
        *(undefined1 *)(local_8c + (uVar5 - 0x107)) = uVar3;
        uVar5 = uVar5 + 1;
        *(undefined1 *)((int)local_8c + iVar4 + -0x419) = 0;
      } while (uVar5 < 0x100);
      goto LAB_005e36a6;
    }
    if (iVar4 != 0x33) {
      if (iVar4 != 0x51) {
        return 0x80004005;
      }
      local_8c[0] = 0x34;
      local_7c = 3;
      local_7e = 0x10;
      local_64 = 0xffff;
      local_60 = 0xffff;
      local_5c = 0xffff;
      goto LAB_005e36a6;
    }
    local_64 = 0xff;
    local_60 = 0xff;
    local_5c = 0xff;
LAB_005e34b2:
    local_7c = 3;
    local_8c[0] = 0x38;
    local_7e = 0x10;
    local_58 = 0xff00;
    goto LAB_005e36a6;
  }
  if (iVar4 == 0x29) {
    iVar4 = param_1[2];
    local_7c = 0;
    puVar6 = (undefined1 *)(iVar4 + 2);
    local_8c[0] = 0x28;
    local_7e = 8;
    local_18 = 0x400;
    uVar5 = 0;
    do {
      iVar1 = uVar5 * 4;
      *(undefined1 *)((int)local_8c + iVar1 + -0x41a) = *(undefined1 *)(iVar4 + iVar1);
      *(undefined1 *)((int)local_8c + iVar1 + -0x41b) = puVar6[-1];
      uVar3 = *puVar6;
      uVar8 = uVar5 + 1;
      puVar6 = puVar6 + 4;
      *(undefined1 *)(local_8c + (uVar5 - 0x107)) = uVar3;
      *(undefined1 *)((int)local_8c + iVar1 + -0x419) = 0;
      uVar5 = uVar8;
    } while (uVar8 < 0x100);
    goto LAB_005e36a6;
  }
  switch(iVar4) {
  case 0x14:
    local_8c[0] = 0x28;
    local_7c = 0;
    local_7e = 0x18;
    break;
  case 0x15:
  case 0x16:
    local_8c[0] = 0x28;
    local_7c = 0;
    local_7e = 0x20;
    break;
  case 0x17:
    local_8c[0] = 0x34;
    local_7c = 3;
    local_7e = 0x10;
    local_64 = 0xf800;
    local_60 = 0x7e0;
    local_5c = 0x1f;
    break;
  case 0x18:
    local_8c[0] = 0x28;
    local_7c = 0;
    local_7e = 0x10;
    break;
  case 0x19:
    local_8c[0] = 0x38;
    local_7c = 3;
    local_7e = 0x10;
    local_64 = 0x7c00;
    local_60 = 0x3e0;
    local_5c = 0x1f;
    local_58 = 0x8000;
    break;
  case 0x1a:
    local_8c[0] = 0x38;
    local_7c = 3;
    local_7e = 0x10;
    local_64 = 0xf00;
    local_60 = 0xf0;
    local_5c = 0xf;
    local_58 = 0xf000;
    break;
  case 0x1b:
    local_8c[0] = 0x28;
    local_7c = 0;
    local_7e = 8;
    local_18 = 0x400;
    uVar5 = 0;
    do {
      iVar4 = uVar5 * 4;
      *(undefined1 *)((int)local_8c + iVar4 + -0x41a) = local_14[(uVar5 >> 5) + 4];
      *(undefined1 *)((int)local_8c + iVar4 + -0x41b) = local_14[(uVar5 >> 2 & 7) + 4];
      uVar8 = uVar5 + 1;
      *(undefined1 *)(local_8c + (uVar5 - 0x107)) = local_14[uVar5 & 3];
      *(undefined1 *)((int)local_8c + iVar4 + -0x419) = 0;
      uVar5 = uVar8;
    } while (uVar8 < 0x100);
    break;
  default:
    return 0x80004005;
  case 0x1d:
    local_64 = 0xe0;
    local_60 = 0x1c;
    local_5c = 3;
    goto LAB_005e34b2;
  case 0x1e:
    local_8c[0] = 0x34;
    local_7c = 3;
    local_7e = 0x10;
    local_64 = 0xf00;
    local_60 = 0xf0;
    local_5c = 0xf;
    break;
  case 0x1f:
    local_64 = 0x3ff;
    local_5c = 0x3ff00000;
    goto LAB_005e354d;
  case 0x20:
    local_8c[0] = 0x38;
    local_7c = 3;
    local_7e = 0x20;
    local_64 = 0xff;
    local_60 = 0xff00;
    local_5c = 0xff0000;
    local_58 = 0xff000000;
    break;
  case 0x21:
    local_8c[0] = 0x34;
    local_7c = 3;
    local_7e = 0x20;
    local_64 = 0xff;
    local_60 = 0xff00;
    local_5c = 0xff0000;
    break;
  case 0x22:
    local_8c[0] = 0x34;
    local_7c = 3;
    local_7e = 0x20;
    local_64 = 0xffff;
    local_60 = 0xffff0000;
    local_5c = 0;
    break;
  case 0x23:
    local_64 = 0x3ff00000;
    local_5c = 0x3ff;
LAB_005e354d:
    local_8c[0] = 0x38;
    local_7c = 3;
    local_7e = 0x20;
    local_60 = 0xffc00;
    local_58 = 0xc0000000;
  }
LAB_005e36a6:
  uVar2 = FUN_0040b032();
  return uVar2;
}

