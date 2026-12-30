// FUN_005a6bb0 at 005a6bb0

void FUN_005a6bb0(void)

{
  bool bVar1;
  int in_EAX;
  int iVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(unaff_EBX + 0x10);
  bVar1 = false;
  if (puVar3 != *(undefined4 **)(unaff_EBX + 0x14)) {
    do {
      iVar2 = FUN_005cbe06(*puVar3);
      if (iVar2 == 0) {
        bVar1 = true;
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != *(undefined4 **)(unaff_EBX + 0x14));
  }
  if (*(int **)(in_EAX + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(in_EAX + 0xa0) + 0xc))();
  }
  if (!bVar1) {
    FUN_005a9790();
    FUN_0059ade0();
    return;
  }
  return;
}

