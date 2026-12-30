// thunk_FUN_0106a4a0 at 0049a840

void thunk_FUN_0106a4a0(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int unaff_ESI;
  
  iVar3 = 10;
  do {
    thunk_FUN_01063e20();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)(unaff_ESI + 4) = 0;
  *(undefined4 *)(unaff_ESI + 8) = 0;
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2[(unaff_ESI + 0x1c) - (int)param_1] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar3 = (unaff_ESI + 0x5c) - (int)param_2;
  do {
    cVar1 = *param_2;
    param_2[iVar3] = cVar1;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  FUN_0059c000("%s_STOCK",param_1);
  *(undefined1 *)(unaff_ESI + 0xdc) = 0;
  *(undefined1 *)(unaff_ESI + 0x11c) = 0;
  thunk_FUN_0105ec80();
  *(undefined4 *)(unaff_ESI + 0x4d0) = 0;
  FUN_0049a600(L"neon",0xffffffff,&DAT_006f3080,0);
  *(undefined4 *)(unaff_ESI + 0x1fc) = 0;
  *(undefined4 *)(unaff_ESI + 0x14) = 0;
  *(undefined4 *)(unaff_ESI + 0x18) = 0x40c00000;
  return;
}

