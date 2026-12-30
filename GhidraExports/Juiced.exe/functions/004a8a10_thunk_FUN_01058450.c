// thunk_FUN_01058450 at 004a8a10

undefined4 thunk_FUN_01058450(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EDI;
  
  if (*(short *)(unaff_EDI + 0x78) == 0) {
    piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  }
  else {
    piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x80);
  }
  iVar1 = piVar3[1];
  iVar2 = *piVar3;
  uVar4 = _rand();
  uVar4 = uVar4 % (uint)(iVar1 - iVar2 >> 2);
  if (*(short *)(unaff_EDI + 0x78) == 0) {
    return *(undefined4 *)
            (**(int **)(**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84) + uVar4 * 4) + 4);
  }
  return *(undefined4 *)
          (**(int **)(**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x80) + uVar4 * 4) + 4);
}

