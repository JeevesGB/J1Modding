// thunk_FUN_01062700 at 0049eca0

void __fastcall thunk_FUN_01062700(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *unaff_ESI;
  
  iVar2 = *(int *)(param_2 + 0x80) + -1;
  if (iVar2 < 0) {
    iVar2 = ((*(int **)(param_2 + 0x78))[1] - **(int **)(param_2 + 0x78) >> 2) + -1;
  }
  piVar1 = *(int **)(param_2 + 0x78);
  if ((piVar1[0x10] == 1) && (piVar1[0x11] < iVar2)) {
    iVar2 = (piVar1[1] - *piVar1 >> 2) + -1;
  }
  piVar4 = piVar1 + *(int *)(param_2 + 0x7c) * 4;
  if ((piVar4[1] - *piVar4 & 0xfffffffcU) == 0) {
    puVar3 = *(undefined4 **)(*piVar1 + iVar2 * 4);
  }
  else {
    puVar3 = *(undefined4 **)(*piVar4 + iVar2 * 4);
  }
  *unaff_ESI = *puVar3;
  unaff_ESI[1] = puVar3[1];
  unaff_ESI[2] = puVar3[2];
  unaff_ESI[3] = puVar3[3];
  return;
}

