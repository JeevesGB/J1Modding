// FUN_004218a9 at 004218a9

void FUN_004218a9(void)

{
  undefined4 *puVar1;
  int unaff_EBX;
  undefined4 unaff_ESI;
  
  puVar1 = *(undefined4 **)(unaff_EBX + 0x74);
  if (puVar1 != *(undefined4 **)(unaff_EBX + 0x7c)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = unaff_ESI;
    }
    *(int *)(unaff_EBX + 0x74) = *(int *)(unaff_EBX + 0x74) + 4;
    FUN_00554d10();
    return;
  }
  FUN_00596120(puVar1,&stack0x00000014,1,1);
  FUN_00554d10();
  return;
}

