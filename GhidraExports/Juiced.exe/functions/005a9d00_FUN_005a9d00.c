// FUN_005a9d00 at 005a9d00

void FUN_005a9d00(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x88) = 0;
  *(undefined4 *)(unaff_ESI + 0x90) = 0;
  *(undefined4 *)(unaff_ESI + 0x8c) = 0;
  *(undefined4 *)(unaff_ESI + 0x94) = 0;
  if (*(int *)(*(int *)(unaff_ESI + 0x40) + 0xbc) != 2) {
    *(undefined4 *)(unaff_ESI + 0x88) = *(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x114);
    *(undefined4 *)(unaff_ESI + 0x90) = *(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x118);
    *(undefined4 *)(unaff_ESI + 0x98) = *(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x130);
    *(undefined4 *)(unaff_ESI + 0x8c) = *(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x134);
    *(undefined4 *)(unaff_ESI + 0x94) = *(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x138);
    *(undefined4 *)(unaff_ESI + 0x9c) = *(undefined4 *)(*(int *)(unaff_ESI + 0x40) + 0x150);
    if (*(int *)(unaff_ESI + 0x88) != 0) {
      piVar2 = *(int **)(unaff_ESI + 0x5c);
      bVar1 = true;
      if (piVar2 != *(int **)(unaff_ESI + 0x60)) {
        do {
          if ((*(int *)(*piVar2 + 0x34) != 0) && (*(float *)(*(int *)(*piVar2 + 0x34) + 0x24) < 1.0)
             ) {
            bVar1 = false;
          }
          piVar2 = piVar2 + 1;
        } while (piVar2 != *(int **)(unaff_ESI + 0x60));
        if (!bVar1) {
          piVar2 = *(int **)(unaff_ESI + 0x40);
          iVar3 = *piVar2;
          if (iVar3 != piVar2[1]) {
            do {
              FUN_005a9fe0();
              iVar3 = iVar3 + 4;
            } while (iVar3 != piVar2[1]);
          }
          FUN_005a9fe0();
        }
      }
    }
  }
  return;
}

