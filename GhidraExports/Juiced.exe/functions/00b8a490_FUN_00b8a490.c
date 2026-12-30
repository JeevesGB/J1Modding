// FUN_00b8a490 at 00b8a490

undefined4
FUN_00b8a490(code *param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_8;
  
  if (param_1 == (code *)0x0) {
    uVar1 = 2;
  }
  else {
    FUN_00b8a360(local_10,10);
    local_10[0] = 0x28;
    local_e = (undefined1)((uint)param_3 >> 0x18);
    local_d = (undefined1)((uint)param_3 >> 0x10);
    local_c = (undefined1)((uint)param_3 >> 8);
    local_b = (undefined1)param_3;
    local_8 = 1;
    if ((param_4 != 0) && (iVar2 = (*param_1)(param_2,local_10,10,param_4,param_5), iVar2 == 0)) {
      return 0;
    }
    uVar1 = 1;
  }
  return uVar1;
}

