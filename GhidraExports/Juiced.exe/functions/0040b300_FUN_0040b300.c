// FUN_0040b300 at 0040b300

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall
FUN_0040b300(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_11c;
  undefined1 local_104 [224];
  undefined4 uStack_24;
  undefined4 uStack_18;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(param_1 + 0xc) == 0)) {
    uStack_11c = 0xff;
    (**(code **)(**(int **)(param_1 + 8) + 0x78))(param_2,param_3,local_104);
    (**(code **)(**(int **)(param_1 + 8) + 4))
              (param_2,param_3,param_3,param_4,&stack0xfffffee8,&uStack_11c);
    (**(code **)(**(int **)(param_1 + 8) + 0x48))(param_4,uStack_18);
    uVar1 = uStack_24;
    (**(code **)(**(int **)(param_1 + 8) + 0x40))(param_3,uStack_24);
    (**(code **)(**(int **)(param_1 + 8) + 0x5c))(uStack_18,uStack_24);
    (**(code **)(**(int **)(param_1 + 8) + 0x18))(uVar1);
    return param_3;
  }
  return 0;
}

