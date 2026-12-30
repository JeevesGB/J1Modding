// FUN_00573240 at 00573240

void __fastcall FUN_00573240(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00573190(param_3,param_4,param_2,(int)pcVar2 - (int)(param_2 + 1));
  return;
}

