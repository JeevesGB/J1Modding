// FUN_00f5bccc at 00f5bccc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00f5bccc(char *param_1,int param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Format;
  uint uVar4;
  uint uVar5;
  uint **ppuVar6;
  int *piVar7;
  char local_1724 [1024];
  char local_1324 [512];
  undefined4 local_1124;
  undefined4 local_1120;
  uint *local_111c;
  int local_1118;
  char local_1114 [260];
  int local_1010;
  int local_100c;
  undefined4 local_1008;
  undefined1 local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0xf5bcd9;
  local_100c = 0;
  local_1008 = 0;
  local_100c = FUN_00f52040(param_1,&local_1008);
  if (0 < local_100c) {
    sVar1 = _strlen(param_1);
    _sprintf(local_1114,(char *)0x420af0,sVar1);
    iVar2 = FUN_00f5203a(param_1,0,0x1000,local_1004);
    if (iVar2 == 0) {
      local_1120 = 0x1000;
      iVar2 = FUN_00f5ba8c(param_1,&local_1120,local_1004);
      if (iVar2 == 0) {
        return 0;
      }
    }
    local_1010 = 4;
    piVar7 = &local_1010;
    ppuVar6 = &local_111c;
    FUN_00f5c67c(0x420afc);
    uVar3 = allocator<>(ppuVar6,piVar7);
    local_1118 = FUN_00f52034(local_1004,uVar3);
    if (local_1118 != 0) {
      uVar4 = *local_111c >> 0x10;
      uVar5 = *local_111c & 0xffff;
      FUN_00f5c67c(0x420b1c);
      _Format = (char *)allocator<>(uVar5,uVar4);
      _sprintf(local_1324,_Format);
      local_1010 = 0;
      FUN_00f5c67c(0x420b3c);
      uVar3 = allocator<>();
      _sprintf(local_1724,(char *)0x420b4c,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2,0x420b53);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2,0x420b52);
      }
      else {
        FUN_00f5e24c(param_2,local_1124,local_1010);
      }
      FUN_00f5c67c(0x420b54);
      uVar3 = allocator<>();
      _sprintf(local_1724,(char *)0x420b64,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x100,0x420b6b);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x100,0x420b6a);
      }
      else {
        FUN_00f5e24c(param_2 + 0x100,local_1124,local_1010);
      }
      FUN_00f5c67c(0x420b6c);
      uVar3 = allocator<>();
      _sprintf(local_1724,(char *)0x420b80,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x200,0x420b87);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x200,0x420b86);
      }
      else {
        FUN_00f5e24c(param_2 + 0x200,local_1124,local_1010);
      }
      FUN_00f5c67c(0x420b88);
      uVar3 = allocator<>();
      _sprintf(local_1724,(char *)0x420b98,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x300,0x420b9f);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x300,0x420b9e);
      }
      else {
        FUN_00f5e24c(param_2 + 0x300,local_1124,local_1010);
      }
      FUN_00f5c67c(0x420ba0);
      uVar3 = allocator<>();
      _sprintf(local_1724,(char *)&PTR_DAT_00420bb4,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x400,&DAT_00420bbb);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x400,&DAT_00420bba);
      }
      else {
        FUN_00f5e24c(param_2 + 0x400,local_1124,local_1010);
      }
      FUN_00f5c67c(&DAT_00420bbc);
      uVar3 = allocator<>();
      _sprintf(local_1724,&DAT_00420bd0,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x500,&DAT_00420bd7);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x500,&DAT_00420bd6);
      }
      else {
        FUN_00f5e24c(param_2 + 0x500,local_1124,local_1010);
      }
      FUN_00f5c67c(&DAT_00420bd8);
      uVar3 = allocator<>();
      _sprintf(local_1724,&DAT_00420bec,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x600,&DAT_00420bf3);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x600,&DAT_00420bf2);
      }
      else {
        FUN_00f5e24c(param_2 + 0x600,local_1124,local_1010);
      }
      FUN_00f5c67c(&DAT_00420bf4);
      uVar3 = allocator<>();
      _sprintf(local_1724,&DAT_00420c0c,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x700,&DAT_00420c13);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x700,&DAT_00420c12);
      }
      else {
        FUN_00f5e24c(param_2 + 0x700,local_1124,local_1010);
      }
      FUN_00f5c67c(&DAT_00420c14);
      uVar3 = allocator<>();
      _sprintf(local_1724,&DAT_00420c28,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x800,&DAT_00420c2f);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x800,&DAT_00420c2e);
      }
      else {
        FUN_00f5e24c(param_2 + 0x800,local_1124,local_1010);
      }
      FUN_00f5c67c(&DAT_00420c30);
      uVar3 = allocator<>();
      _sprintf(local_1724,&DAT_00420c40,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0x900,&DAT_00420c47);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0x900,&DAT_00420c46);
      }
      else {
        FUN_00f5e24c(param_2 + 0x900,local_1124,local_1010);
      }
      FUN_00f5c67c(&DAT_00420c48);
      uVar3 = allocator<>();
      _sprintf(local_1724,&DAT_00420c5c,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0xa00,&DAT_00420c63);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0xa00,&DAT_00420c62);
      }
      else {
        FUN_00f5e24c(param_2 + 0xa00,local_1124,local_1010);
      }
      FUN_00f5c67c(&DAT_00420c64);
      uVar3 = allocator<>();
      _sprintf(local_1724,&DAT_00420c78,local_1324,uVar3);
      iVar2 = FUN_00f52034(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00f5dd9c(param_2 + 0xb00,&DAT_00420c7f);
      }
      else if (local_1010 == 0) {
        FUN_00f5dd9c(param_2 + 0xb00,&DAT_00420c7e);
      }
      else {
        FUN_00f5e24c(param_2 + 0xb00,local_1124,local_1010);
      }
      return 1;
    }
  }
  return 0;
}

