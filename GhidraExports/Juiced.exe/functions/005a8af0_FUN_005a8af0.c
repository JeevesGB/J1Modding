// FUN_005a8af0 at 005a8af0

/* WARNING: Removing unreachable block (ram,0x005a8b72) */

void FUN_005a8af0(void)

{
  int unaff_EBX;
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)(unaff_EBX + 0x20);
  if (piVar2 != *(int **)(unaff_EBX + 0x24)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(*(int *)*piVar2 + 4) + *piVar2);
      EnterCriticalSection(DAT_0079d2b0);
      puVar1[1] = puVar1[1] + -1;
      if (((puVar1[1] & 0xfffffff) == 0) || ((puVar1[1] & 0x40000000) != 0)) {
        LeaveCriticalSection(DAT_0079d2b0);
        if ((*(byte *)((int)puVar1 + 7) & 0x80) == 0) {
          (**(code **)*puVar1)(1);
        }
        else {
          (**(code **)*puVar1)(0);
        }
      }
      else {
        LeaveCriticalSection(DAT_0079d2b0);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(unaff_EBX + 0x24));
  }
  *(undefined4 *)(unaff_EBX + 0x24) = *(undefined4 *)(unaff_EBX + 0x20);
  return;
}

