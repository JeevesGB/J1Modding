// FUN_00466bd0 at 00466bd0

undefined4 __thiscall FUN_00466bd0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  *(float *)(param_1 + 0xc) =
       *(float *)(param_1 + 0xc) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
  FUN_0058fc10();
  if ((*(float *)(param_1 + 0xc) < 0.0) &&
     (iVar2 = *(int *)(param_2 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
    pcVar3 = "legals";
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    do {
      cVar1 = *pcVar3;
      pcVar3[iVar2 + -0x6f1a50] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

