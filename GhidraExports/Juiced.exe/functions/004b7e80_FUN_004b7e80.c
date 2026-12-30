// FUN_004b7e80 at 004b7e80

void FUN_004b7e80(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = SUB_0075dc74;
  piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 8);
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *piVar1 * 4);
  *(undefined4 *)(iVar3 + 0x2d4) = 0;
  *(undefined4 *)(iVar3 + 0x2d8) = 0;
  piVar1[0x15] = 1;
  thunk_FUN_0042016c((float)*piVar1,0,0);
  piVar1 = *(int **)(*(int *)(iVar2 + 0x80) + 8);
  iVar3 = *(int *)(*(int *)(iVar2 + 0x80) + 8 + *piVar1 * 4);
  *(undefined4 *)(iVar3 + 0x2d4) = 0;
  *(undefined4 *)(iVar3 + 0x2d8) = 0;
  piVar1[0x16] = 1;
  thunk_FUN_0042016c((float)*piVar1,0,0);
  piVar1 = *(int **)(*(int *)(iVar2 + 0x80) + 8);
  iVar3 = *(int *)(*(int *)(iVar2 + 0x80) + 8 + *piVar1 * 4);
  *(undefined4 *)(iVar3 + 0x2d4) = 0;
  *(undefined4 *)(iVar3 + 0x2d8) = 0;
  piVar1[0x18] = 1;
  thunk_FUN_0042016c((float)*piVar1,0,0);
  *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x80) + 8) + 0x70) = 5000;
  *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x80) + 0xc) + 0x70) = 400;
  iVar3 = 8;
  do {
    FUN_004bbcc0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_004b5c00();
  FUN_004b5c00();
  return;
}

