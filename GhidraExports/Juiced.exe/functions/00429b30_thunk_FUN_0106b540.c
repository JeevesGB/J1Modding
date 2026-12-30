// thunk_FUN_0106b540 at 00429b30

void __fastcall thunk_FUN_0106b540(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  
  do {
    pcVar1 = param_2;
    param_2 = pcVar1 + 1;
  } while (*pcVar1 != '\0');
  thunk_FUN_0105a910(pcVar1);
  return;
}

