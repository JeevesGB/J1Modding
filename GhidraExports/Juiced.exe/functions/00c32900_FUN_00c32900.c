// FUN_00c32900 at 00c32900

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00c32900(undefined1 param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_104 [252];
  undefined4 uStack_8;
  
  uStack_8 = 0xc3290d;
  (*DAT_0104d6e2)(local_104,0x100);
  _memset(param_3,0,0x13dd);
  if (param_2 == 0) {
    iVar1 = FUN_00c31e70(param_1,0,param_3);
    if (iVar1 != 0) {
      FUN_0083ab30(&DAT_01039858);
      uVar2 = FUN_0083adb0();
      FUN_00c55fc0(local_104,uVar2);
      FUN_00c55fc0(local_104,(int)param_3 + 0x381);
      FUN_00c30c70(local_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  else {
    iVar1 = FUN_00c32510(param_2,param_3);
    if (iVar1 != 0) {
      FUN_0083ab30(&DAT_01039848);
      uVar2 = FUN_0083adb0();
      FUN_00c55fc0(local_104,uVar2);
      FUN_00c55fc0(local_104,(int)param_3 + 0x381);
      FUN_00c30c70(local_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  return 0;
}

