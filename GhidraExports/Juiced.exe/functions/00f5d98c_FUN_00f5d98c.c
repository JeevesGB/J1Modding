// FUN_00f5d98c at 00f5d98c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00f5d98c(undefined1 param_1,int param_2,void *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_104 [252];
  undefined4 uStack_8;
  
  uStack_8 = 0xf5d999;
  (*(code *)0x33370019)(local_104,0x100);
  _memset(param_3,0,0x13dd);
  if (param_2 == 0) {
    iVar1 = FUN_00f5cefc(param_1,0,param_3);
    if (iVar1 != 0) {
      FUN_00f5c67c(0x421010);
      uVar2 = allocator<>();
      FUN_00f5ddac(local_104,uVar2);
      FUN_00f5ddac(local_104,(int)param_3 + 0x381);
      FUN_00f5bccc(local_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  else {
    iVar1 = FUN_00f5d59c(param_2,param_3);
    if (iVar1 != 0) {
      FUN_00f5c67c(0x421000);
      uVar2 = allocator<>();
      FUN_00f5ddac(local_104,uVar2);
      FUN_00f5ddac(local_104,(int)param_3 + 0x381);
      FUN_00f5bccc(local_104,(int)param_3 + 0x7dd);
      return 1;
    }
  }
  return 0;
}

