// FUN_00519160 at 00519160

void FUN_00519160(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_EDI;
  
  puVar2 = &DAT_00718474;
  do {
    uVar1 = (**(code **)(**(int **)(*(int *)*unaff_EDI + 8) + 0x24))
                      (*(int **)(*(int *)*unaff_EDI + 8),0,puVar2[-1]);
    *puVar2 = uVar1;
    puVar2 = puVar2 + 2;
  } while ((int)puVar2 < 0x718484);
  return;
}

