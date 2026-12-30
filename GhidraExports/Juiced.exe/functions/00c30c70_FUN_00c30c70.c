// FUN_00c30c70 at 00c30c70

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00c30c70(char *param_1,void *param_2)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  char *_Format;
  char local_1724 [1024];
  char local_1324 [512];
  void *local_1124;
  undefined4 local_1120;
  uint *local_111c;
  int local_1118;
  char local_1114 [260];
  size_t local_1010;
  int local_100c;
  undefined4 local_1008;
  undefined1 local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0xc30c7d;
  local_100c = 0;
  local_1008 = 0;
  local_100c = FUN_00c6160e(param_1,&local_1008);
  if (0 < local_100c) {
    sVar1 = _strlen(param_1);
    _sprintf(local_1114,s_Len___d_01039338,sVar1);
    iVar2 = FUN_00c61608(param_1,0,0x1000,local_1004);
    if (iVar2 == 0) {
      local_1120 = 0x1000;
      iVar2 = FUN_00c30a30(param_1,&local_1120,local_1004);
      if (iVar2 == 0) {
        return 0;
      }
    }
    local_1010 = 4;
    FUN_0083ab30(&DAT_01039344,&local_111c,&local_1010);
    uVar3 = FUN_0083adb0();
    local_1118 = FUN_00c61602(local_1004,uVar3);
    if (local_1118 != 0) {
      FUN_0083ab30(&DAT_01039364,*local_111c & 0xffff,*local_111c >> 0x10);
      _Format = (char *)FUN_0083adb0();
      _sprintf(local_1324,_Format);
      local_1010 = 0;
      FUN_0083ab30(&DAT_01039384);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_01039394,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0(param_2,&DAT_0103939b);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0(param_2,&DAT_0103939a);
      }
      else {
        _memcpy(param_2,local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_0103939c);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_010393ac,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x100,&DAT_010393b3);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x100,&DAT_010393b2);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x100),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_010393b4);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_010393c8,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x200,&DAT_010393cf);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x200,&DAT_010393ce);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x200),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_010393d0);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_010393e0,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x300,&DAT_010393e7);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x300,&DAT_010393e6);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x300),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_010393e8);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_010393fc,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x400,&DAT_01039403);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x400,&DAT_01039402);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x400),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_01039404);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_01039418,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x500,&DAT_0103941f);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x500,&DAT_0103941e);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x500),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_01039420);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_01039434,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x600,&DAT_0103943b);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x600,&DAT_0103943a);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x600),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_0103943c);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_01039454,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x700,&DAT_0103945b);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x700,&DAT_0103945a);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x700),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_0103945c);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_01039470,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x800,&DAT_01039477);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x800,&DAT_01039476);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x800),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_01039478);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_01039488,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0x900,&DAT_0103948f);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0x900,&DAT_0103948e);
      }
      else {
        _memcpy((void *)((int)param_2 + 0x900),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_01039490);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_010394a4,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0xa00,&DAT_010394ab);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0xa00,&DAT_010394aa);
      }
      else {
        _memcpy((void *)((int)param_2 + 0xa00),local_1124,local_1010);
      }
      FUN_0083ab30(&DAT_010394ac);
      uVar3 = FUN_0083adb0();
      _sprintf(local_1724,s__s__s_010394c0,local_1324,uVar3);
      iVar2 = FUN_00c61602(local_1004,local_1724,&local_1124,&local_1010);
      if (iVar2 == 0) {
        FUN_00c55fb0((int)param_2 + 0xb00,&DAT_010394c7);
      }
      else if (local_1010 == 0) {
        FUN_00c55fb0((int)param_2 + 0xb00,&DAT_010394c6);
      }
      else {
        _memcpy((void *)((int)param_2 + 0xb00),local_1124,local_1010);
      }
      return 1;
    }
  }
  return 0;
}

