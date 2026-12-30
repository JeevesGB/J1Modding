// FUN_0057fd90 at 0057fd90

void __fastcall FUN_0057fd90(int param_1)

{
  int iVar1;
  char cVar2;
  
  *(undefined1 *)(param_1 + 0x100) = 1;
  *(undefined1 *)(param_1 + 0x101) = 3;
  *(undefined1 *)(param_1 + 0x102) = 5;
  *(undefined1 *)(param_1 + 0x103) = 7;
  *(undefined1 *)(param_1 + 0x104) = 0xb;
  iVar1 = 0;
  cVar2 = -1;
  do {
    *(char *)(iVar1 + param_1) = cVar2;
    iVar1 = iVar1 + 1;
    cVar2 = cVar2 + -1;
  } while (iVar1 < 0x100);
  return;
}

