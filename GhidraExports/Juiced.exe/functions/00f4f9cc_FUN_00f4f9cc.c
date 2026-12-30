// FUN_00f4f9cc at 00f4f9cc

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00f4f9cc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char local_1f3c [512];
  undefined1 local_1d3c [512];
  char local_1b3c [512];
  uint *local_193c;
  int local_1938;
  undefined1 local_1934 [4];
  int local_1930;
  undefined1 local_192c [512];
  uint local_172c [5];
  char local_1718 [260];
  undefined1 local_1614 [512];
  char local_1414 [516];
  int local_1210;
  char local_120c [516];
  undefined1 local_1008 [4];
  undefined1 local_1004 [4092];
  undefined4 uStack_8;
  
  uStack_8 = 0xf4f9d9;
  iVar1 = FUN_00f4f84c(param_1);
  if (iVar1 == 0) {
    (*(code *)0x33370019)(local_1614,0x200);
    _sprintf(local_120c,"",local_1614);
    uVar2 = FUN_00f5214c(0x41db88);
    FUN_00f5ddac(local_1614,uVar2);
    uVar2 = FUN_00f5214c(&DAT_0041db9c);
    FUN_00f4e49c(param_1,param_2,uVar2);
  }
  else {
    (*(code *)0x33370019)(local_1614,0x200);
    _sprintf(local_120c,(char *)0x41db44,local_1614);
    uVar2 = FUN_00f5214c(0x41db50);
    FUN_00f5ddac(local_1614,uVar2);
    uVar2 = FUN_00f5214c(0x41db68);
    FUN_00f4e49c(param_1,param_2,uVar2);
  }
  local_1210 = __findfirst(local_1614,local_172c);
  if (local_1210 == -1) {
    uVar2 = FUN_00f5214c(0x41dbb0);
    FUN_00f4e49c(param_1,param_2,uVar2);
    uVar2 = 0;
  }
  else {
    do {
      iVar1 = _strcmp((char *)0x41dbe4,local_1718);
      if (iVar1 != 0) {
        iVar1 = _strcmp((char *)0x41dbe8,local_1718);
        if ((iVar1 != 0) && ((local_172c[0] & 0x10) == 0)) {
          local_1930 = 0;
          FUN_00f5dd9c(local_192c,local_1718);
          FUN_00f5ddac(local_192c,0x41dbec);
          _sprintf(local_1414,(char *)0x41dbf0,local_120c,local_1718);
          local_1930 = FUN_00f52040(local_1414,local_1008);
          if (0 < local_1930) {
            iVar1 = FUN_00f5203a(local_1414,0,0x1000,local_1004);
            if (iVar1 != 0) {
              _sprintf(local_1414,(char *)0x41dbf8,local_120c,local_1718);
              local_1938 = FUN_00f52034(local_1004,0x41dc00,&local_193c,local_1934);
              if (local_1938 != 0) {
                _sprintf(local_1b3c,(char *)0x41dc1c,*local_193c & 0xffff,*local_193c >> 0x10);
                _sprintf(local_1f3c,(char *)0x41dc28);
                FUN_00f5ddac(local_1f3c,local_1b3c);
                FUN_00f5dd9c(local_1d3c,local_1f3c);
                FUN_00f5ddac(local_1f3c,0x41dc3c);
                local_1938 = FUN_00f52034(local_1004,local_1f3c,&local_193c,local_1934);
                if (local_1938 != 0) {
                  FUN_00f5ddac(local_192c,local_193c);
                  FUN_00f5ddac(local_192c,0x41dc50);
                }
                FUN_00f5ddac(local_1d3c,0x41dc54);
                local_1938 = FUN_00f52034(local_1004,local_1d3c,&local_193c,local_1934);
                if (local_1938 != 0) {
                  FUN_00f5ddac(local_192c,local_193c);
                }
              }
            }
          }
          FUN_00f5ddac(local_192c,0x41dc64);
          FUN_00f4e49c(param_1,param_2,0x41dc68,local_192c);
        }
      }
      iVar1 = __findnext(local_1210,local_172c);
    } while (iVar1 == 0);
    FUN_00f5edd9(local_1210);
    uVar2 = 1;
  }
  return uVar2;
}

