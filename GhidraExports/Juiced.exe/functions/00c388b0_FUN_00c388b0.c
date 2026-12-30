// FUN_00c388b0 at 00c388b0

void FUN_00c388b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_158 [36];
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  char *pcStack_120;
  char *pcStack_11c;
  undefined4 uStack_118;
  char *pcStack_114;
  char *pcStack_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined1 local_e8 [104];
  undefined1 *local_80;
  undefined1 local_7c [104];
  undefined1 *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db81e3;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  pcStack_110 = s_LoadLibraryA_0103abd0;
  pcStack_114 = s_KERNEL32_DLL_0103abc0;
  uStack_118 = 0xc388e4;
  uStack_118 = (*DAT_0104d646)();
  pcStack_11c = (char *)0xc388eb;
  pcStack_11c = (char *)(*DAT_0104d64a)();
  pcStack_120 = (char *)0xc388fa;
  FUN_00c39ef0();
  pcStack_11c = s_GetProcAddress_0103abb0;
  pcStack_120 = s_KERNEL32_DLL_0103abc0;
  uStack_124 = 0xc3890a;
  uStack_124 = (*DAT_0104d646)();
  uStack_128 = 0xc38911;
  uStack_128 = (*DAT_0104d64a)();
  uStack_12c = 0xc38920;
  FUN_00c39ef0();
  uStack_128 = 0xc3892e;
  iVar1 = FUN_00932ff0();
  if (iVar1 != 0) {
    uStack_128 = 0x10;
    uStack_12c = 0;
    uStack_130 = 0xc38948;
    uStack_130 = FUN_00932ff0();
    uStack_134 = 0xc3894e;
    uStack_128 = FUN_00d9a680();
    uStack_12c = 0xc38957;
    local_f4 = FUN_00932a40();
    local_8 = 0;
    uStack_128 = 0xc3897b;
    local_f0 = local_f4;
    uVar2 = FUN_00932ff0();
    local_14 = auStack_158;
    local_f8 = FUN_00932a40(uVar2);
    local_fc = FUN_00932b80(local_7c);
    uStack_128 = 0xc389af;
    FUN_009311d0();
    local_8 = 0xffffffff;
    uStack_128 = 0xc389be;
    FUN_009311d0();
  }
  uStack_128 = 0xc389cc;
  iVar1 = FUN_00932ff0();
  if (iVar1 != 0) {
    uStack_128 = 0x10;
    uStack_12c = 0;
    uStack_130 = 0xc389e6;
    uStack_130 = FUN_00932ff0();
    uStack_134 = 0xc389ec;
    uStack_128 = FUN_00d9a680();
    uStack_12c = 0xc389f8;
    local_104 = FUN_00932a40();
    local_8 = 1;
    uStack_128 = 0xc38a1c;
    local_100 = local_104;
    uVar2 = FUN_00932ff0();
    local_80 = auStack_158;
    local_108 = FUN_00932a40(uVar2);
    local_10c = FUN_00932b80(local_e8);
    uStack_128 = 0xc38a56;
    FUN_009311d0();
    local_8 = 0xffffffff;
    uStack_128 = 0xc38a68;
    FUN_009311d0();
  }
  uStack_128 = 0xc38a73;
  FUN_00c38a90();
  *unaff_FS_OFFSET = local_10;
  return;
}

