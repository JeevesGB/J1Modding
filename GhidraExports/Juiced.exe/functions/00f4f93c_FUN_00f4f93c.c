// FUN_00f4f93c at 00f4f93c

void __thiscall FUN_00f4f93c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_104 [3];
  undefined1 local_101;
  
  (*(code *)0x33370019)(local_104,0x100,param_1);
  iVar1 = FUN_00f4f84c();
  if (iVar1 == 0) {
    local_101 = 0;
    uVar2 = FUN_00f5214c(0x41db34);
    FUN_00f5ddac(local_104,uVar2);
  }
  else {
    uVar2 = FUN_00f5214c(0x41db24);
    FUN_00f5ddac(local_104,uVar2);
  }
  FUN_00f4f74c(param_2,local_104);
  return;
}

