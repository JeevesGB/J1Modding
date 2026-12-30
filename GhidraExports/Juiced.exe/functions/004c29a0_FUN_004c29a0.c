// FUN_004c29a0 at 004c29a0

undefined4 FUN_004c29a0(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x88) == 5) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_1 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "";
      *(undefined4 *)(iVar2 + 0xbc) = 6;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6ed828] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

