// FUN_00574e00 at 00574e00

undefined4 FUN_00574e00(int param_1)

{
  char cVar1;
  char *pcVar2;
  
  FUN_00572f60();
  FUN_00572f60();
  FUN_00573030();
  FUN_00572f60();
  FUN_00573030();
  FUN_00572f60();
  pcVar2 = *(char **)(param_1 + 0x10);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  FUN_00572f60();
  return 0;
}

