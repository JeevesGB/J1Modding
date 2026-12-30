// FUN_00466e20 at 00466e20

undefined4 __thiscall FUN_00466e20(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  *(float *)(param_1 + 0xc) =
       *(float *)(param_1 + 0xc) - *(float *)(*(int *)(param_2 + 0x40) + 0x104);
  FUN_0058fc10();
  iVar2 = (**(code **)(**(int **)(SUB_0075dc74 + 0x18) + 8))();
  if ((((iVar2 != 0) && (*(float *)(param_1 + 0xc) < 4.0)) || (*(float *)(param_1 + 0xc) < 0.0)) &&
     (iVar2 = *(int *)(param_2 + 0x40), *(int *)(iVar2 + 0xbc) == 0)) {
    pcVar3 = "splash";
    *(undefined4 *)(iVar2 + 0xbc) = 1;
    do {
      cVar1 = *pcVar3;
      pcVar3[iVar2 + -0x6f19e4] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
  }
  return 1;
}

