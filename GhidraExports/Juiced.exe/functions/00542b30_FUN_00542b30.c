// FUN_00542b30 at 00542b30

int FUN_00542b30(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    uVar3 = 0;
    if (*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2 != 0) {
      puVar4 = *(undefined4 **)(unaff_ESI + 4);
      do {
        iVar2 = *(int *)*puVar4;
        if (((*(int *)(iVar2 + 0xc) != 0) && (unaff_EDI == *(int *)(iVar2 + 0x10))) &&
           (unaff_EBX < (uint)(*(int *)(iVar2 + 4) - *(int *)(iVar2 + 8)))) {
          param_1[1] = *(undefined4 *)(**(int **)(*(int *)(unaff_ESI + 4) + uVar3 * 4) + 8);
          *param_1 = **(undefined4 **)(*(int *)(unaff_ESI + 4) + uVar3 * 4);
          piVar1 = (int *)(**(int **)(*(int *)(unaff_ESI + 4) + uVar3 * 4) + 8);
          *piVar1 = *piVar1 + unaff_EBX;
          return *(int *)(*(int *)(*(int *)(unaff_ESI + 4) + uVar3 * 4) + 4) + param_1[1] * 2;
        }
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar3 < (uint)(*(int *)(unaff_ESI + 8) - *(int *)(unaff_ESI + 4) >> 2));
    }
    FUN_00542910(unaff_ESI,unaff_EDI);
  } while( true );
}

