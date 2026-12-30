// FUN_0056f650 at 0056f650

void FUN_0056f650(void)

{
  int *_Memory;
  void *_Memory_00;
  int unaff_EBX;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int **)(unaff_EBX + 0x110) != (int *)0x0) {
    iVar3 = **(int **)(unaff_EBX + 0x110);
    iVar2 = 0;
    if (0 < iVar3) {
      do {
        puVar1 = (undefined4 *)
                 (*(int *)(*(int *)(unaff_EBX + 0x110) + 8) * iVar2 +
                 *(int *)(*(int *)(unaff_EBX + 0x110) + 0x14));
        if ((*(int *)*puVar1 != 0) && (*(int *)*puVar1 == 1)) {
          if ((FILE *)puVar1[2] != (FILE *)0x0) {
            _fclose((FILE *)puVar1[2]);
          }
          puVar1[2] = 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar3);
    }
    _Memory = *(int **)(unaff_EBX + 0x110);
    iVar3 = 0;
    if (0 < *_Memory) {
      do {
        if ((code *)_Memory[4] != (code *)0x0) {
          (*(code *)_Memory[4])(_Memory[2] * iVar3 + _Memory[5]);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *_Memory);
    }
    _free((void *)_Memory[5]);
    _free(_Memory);
    *(undefined4 *)(unaff_EBX + 0x110) = 0;
  }
  _Memory_00 = *(void **)(unaff_EBX + 0x10c);
  if ((_Memory_00 != (void *)0x0) && (*(int *)((int)_Memory_00 + 0x10) != 0)) {
    FUN_0056d5c0();
    _free(_Memory_00);
    *(undefined4 *)(unaff_EBX + 0x10c) = 0;
  }
  return;
}

