// FUN_00643131 at 00643131

void FUN_00643131(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined1 local_58 [80];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  FUN_0064304b(param_1,param_2);
  FUN_006430f5(param_1,local_58);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

