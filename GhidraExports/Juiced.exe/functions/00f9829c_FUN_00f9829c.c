// FUN_00f9829c at 00f9829c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

void FUN_00f9829c(undefined4 param_1)

{
  int iVar1;
  undefined4 *local_2050;
  int local_2034 [4];
  char local_2024 [4];
  undefined4 local_2020;
  undefined4 local_201c;
  undefined4 local_2018;
  int local_2014;
  undefined4 local_2010;
  undefined1 auStack_200c [4072];
  char local_1024 [4];
  undefined4 local_1020;
  undefined4 local_101c;
  undefined4 local_1018;
  int local_1014;
  undefined1 auStack_100c [4072];
  undefined4 local_24;
  undefined1 local_20 [16];
  int local_10;
  int local_c;
  int local_8;
  
  local_8 = 0xf982a9;
  local_2034[2] = 0;
  local_24 = param_1;
  local_2034[1] = 0x890ccc80;
  local_2034[2] = (*(code *)0x1824448d)(0,1,0,0);
  if (local_2034[2] != 0) {
    do {
      _memset(local_20,0,0x14);
      local_10 = local_2034[2];
      (*(code *)0x74c98518)(local_2034[2]);
      local_c = (*(code *)0x24448dff)(local_24,local_1024,0x1000,local_2034 + 3,local_20);
      iVar1 = (*(code *)0x8bffff34)();
      if ((local_c == 0) && (iVar1 == 0x3e5)) {
        iVar1 = (*(code *)0xff3517e8)(2,local_2034 + 1,0,0xffffffff);
        if ((iVar1 != 1) ||
           (iVar1 = (*(code *)0xff347be8)(local_2034[2],local_20,local_2034 + 3,0), iVar1 == 0))
        break;
        local_c = 1;
      }
      if ((local_c == 0) || (local_2034[3] == 0)) break;
      local_2024[0] = local_1024[0];
      local_2020 = local_1020;
      local_201c = local_101c;
      local_2018 = local_1018;
      local_2014 = local_1014;
      if (local_1024[0] == '\0') {
        local_2050 = (undefined4 *)0x0;
      }
      else {
        local_2050 = &local_1020;
      }
      local_2010 = FUN_00f985dc(local_2050,local_101c,auStack_100c,local_1018,auStack_200c,
                                &local_2014);
      _memset(local_20,0,0x14);
      local_10 = local_2034[2];
      (*(code *)0x74c98518)(local_2034[2]);
      local_8 = local_2014 + 0x1c;
      local_c = (*(code *)0x18244c8d)(local_24,local_2024,local_8,local_2034,local_20);
      iVar1 = (*(code *)0x8bffff34)();
      if ((local_c == 0) && (iVar1 == 0x3e5)) {
        iVar1 = (*(code *)0xff3517e8)(2,local_2034 + 1,0,0xffffffff);
        if ((iVar1 != 1) ||
           (iVar1 = (*(code *)0xff347be8)(local_2034[2],local_20,local_2034 + 3,0), iVar1 == 0))
        break;
        local_c = 1;
      }
      if ((local_c == 0) || (local_8 != local_2034[0])) break;
    } while( true );
  }
  (*(code *)0xe80574c9)(local_2034[2]);
  (*(code *)0xb9048b08)(local_24);
  (*(code *)0x4b8b0018)(local_24);
  (*(code *)0xe80574c9)(local_24);
  return;
}

