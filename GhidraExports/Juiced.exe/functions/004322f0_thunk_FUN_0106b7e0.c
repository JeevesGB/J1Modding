// thunk_FUN_0106b7e0 at 004322f0

void thunk_FUN_0106b7e0(int param_1)

{
  char *pcVar1;
  int in_EAX;
  char *pcVar2;
  
  pcVar1 = (char *)(in_EAX + -1);
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (pcVar2[1] != '\0');
  builtin_strncpy(pcVar2 + 1,"_WIN_PINKSLIP1",0xf);
  *(undefined4 *)(param_1 + 0xd0) = 0x15;
  return;
}

