// FUN_004671b0 at 004671b0

undefined4 __thiscall FUN_004671b0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  FUN_004670c0();
  if ((-1 < *(int *)(*(int *)(SUB_0075dc74 + 0x18) + 0x28)) && (*(int *)(param_1 + 0xc) == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    FUN_005a86c0("CLICK",0x3f800000);
    *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x38) + 0x38) = 1;
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar3 = "driver";
      *(undefined4 *)(iVar2 + 0xbc) = 1;
      do {
        cVar1 = *pcVar3;
        pcVar3[iVar2 + -0x6f1478] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

