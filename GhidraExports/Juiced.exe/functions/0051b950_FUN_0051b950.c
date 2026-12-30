// FUN_0051b950 at 0051b950

void FUN_0051b950(void)

{
  int *piVar1;
  int unaff_ESI;
  
  if (unaff_ESI != DAT_0075e124) {
    piVar1 = *(int **)(*(int *)(unaff_ESI + 0xc) + 2000);
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(unaff_ESI + 8));
    DAT_0075e124 = unaff_ESI;
  }
  return;
}

