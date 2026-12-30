// FUN_005040e0 at 005040e0

void FUN_005040e0(void)

{
  int unaff_ESI;
  undefined4 *puVar1;
  
  FUN_005044f0(&LAB_005040b0);
  FUN_005044f0(&LAB_005040b0);
  FUN_005044f0(&LAB_005040b0);
  FUN_005044f0(&LAB_005040b0);
  FUN_005044f0(&LAB_005040b0);
  FUN_005044f0(&LAB_005040b0);
  puVar1 = *(undefined4 **)(unaff_ESI + 0x18);
  if (puVar1 != *(undefined4 **)(unaff_ESI + 0x1c)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(unaff_ESI + 0x1c));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x28);
  if (puVar1 != *(undefined4 **)(unaff_ESI + 0x2c)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(unaff_ESI + 0x2c));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x38);
  if (puVar1 != *(undefined4 **)(unaff_ESI + 0x3c)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(unaff_ESI + 0x3c));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x48);
  if (puVar1 != *(undefined4 **)(unaff_ESI + 0x4c)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(unaff_ESI + 0x4c));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 8);
  if (puVar1 != *(undefined4 **)(unaff_ESI + 0xc)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(unaff_ESI + 0xc));
  }
  puVar1 = *(undefined4 **)(unaff_ESI + 0x58);
  if (puVar1 != *(undefined4 **)(unaff_ESI + 0x5c)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))();
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)(unaff_ESI + 0x5c));
  }
  return;
}

