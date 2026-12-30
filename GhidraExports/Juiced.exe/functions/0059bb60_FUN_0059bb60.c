// FUN_0059bb60 at 0059bb60

undefined4 FUN_0059bb60(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = DAT_0079d2c8;
  piVar3 = (int *)FUN_004eea60(0xc);
  if (piVar3 + 2 != (int *)0x0) {
    piVar3[2] = param_1;
  }
  puVar1 = *(undefined4 **)(iVar2 + 4);
  *piVar3 = iVar2;
  piVar3[1] = (int)puVar1;
  *puVar1 = piVar3;
  *(int **)(iVar2 + 4) = piVar3;
  return 1;
}

