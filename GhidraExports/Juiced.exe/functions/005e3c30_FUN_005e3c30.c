// FUN_005e3c30 at 005e3c30

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005e3c30(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_280 [8];
  code *local_278;
  code *local_274;
  code *local_270;
  undefined4 local_26c;
  undefined4 local_268;
  uint local_264;
  undefined4 *local_260;
  undefined4 local_25c;
  uint local_258;
  uint local_254;
  int local_250;
  code *local_24c [2];
  code *local_244;
  undefined1 local_1c8 [64];
  undefined4 local_188 [6];
  undefined1 *local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined8 local_158;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  local_25c = 0;
  local_250 = 0;
  local_26c = param_2;
  local_268 = 0;
  local_278 = FUN_005e3bab;
  local_274 = FUN_005e3bd3;
  local_270 = FUN_005e3c07;
  local_260 = param_1;
  iVar3 = FUN_005d9b3c(*param_1);
  local_264 = *(uint *)(iVar3 + 8) >> 3;
  FUN_006424c0(local_188,0x3e,0x180);
  local_188[0] = FUN_00642460(local_24c);
  local_24c[0] = FUN_005e3885;
  local_244 = FUN_005e38d3;
  iVar3 = __setjmp3(local_1c8,0);
  if (iVar3 == 0) {
    local_160 = 2;
    FUN_00642f50(local_188);
    puVar2 = local_260;
    local_158 = 0x400199999999999a;
    local_16c = local_260[3];
    local_168 = local_260[4];
    local_170 = local_280;
    local_164 = 3;
    FUN_006426d0(local_188,1);
    local_250 = FUN_004eea60(puVar2[3] * 3);
    if (local_250 == 0) {
      local_25c = 0x8007000e;
    }
    else {
      local_258 = puVar2[7] * puVar2[0xc] + puVar2[6] * local_264 + puVar2[1];
      uVar4 = puVar2[4] * puVar2[0xc] + local_258;
      for (; local_258 < uVar4; local_258 = local_258 + puVar2[0xc]) {
        local_254 = 0;
        if (puVar2[3] != 0) {
          iVar3 = 0;
          do {
            uVar1 = *(undefined4 *)(local_258 + local_254 * 4);
            *(char *)(iVar3 + local_250) = (char)((uint)uVar1 >> 0x10);
            local_254 = local_254 + 1;
            *(char *)(iVar3 + 1 + local_250) = (char)((uint)uVar1 >> 8);
            *(char *)(iVar3 + 2 + local_250) = (char)uVar1;
            iVar3 = iVar3 + 3;
          } while (local_254 < (uint)puVar2[3]);
        }
        FUN_00642740(local_188,&local_250,1);
      }
      FUN_006425f0(local_188);
      FUN_006406c0(local_188);
    }
  }
  else {
    local_25c = 0x80004005;
  }
  FUN_004eead0(local_250);
  FUN_004eead0(local_268);
  return local_25c;
}

