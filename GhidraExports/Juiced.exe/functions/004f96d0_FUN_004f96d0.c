// FUN_004f96d0 at 004f96d0

void FUN_004f96d0(undefined4 param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 extraout_var;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0059b110(&param_2);
  thunk_FUN_004f96fe(unaff_ESI,unaff_EBP,unaff_EBX,extraout_var);
  return;
}

