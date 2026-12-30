// FUN_0048b2f0 at 0048b2f0

void FUN_0048b2f0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  iVar1 = param_1;
  piVar5 = (int *)(param_1 + 0xf8);
  iVar2 = 9;
  piVar3 = piVar5;
  do {
    if ((*(int *)(param_1 + 0x16c) != 0) && ((int *)*piVar3 != (int *)0x0)) {
      (**(code **)(*(int *)*piVar3 + 4))(0,*(int *)(param_1 + 0x16c));
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar4 = (undefined4 *)
           (*(int *)(**(int **)(param_1 + 0x16c) + 4) + (int)*(int **)(param_1 + 0x16c));
  EnterCriticalSection(DAT_0079d2b0);
  puVar4[1] = puVar4[1] + -1;
  if (((puVar4[1] & 0xfffffff) == 0) || ((puVar4[1] & 0x40000000) != 0)) {
    LeaveCriticalSection(DAT_0079d2b0);
    if ((*(byte *)((int)puVar4 + 7) & 0x80) == 0) {
      (**(code **)*puVar4)(1);
    }
    else {
      (**(code **)*puVar4)(0);
    }
  }
  else {
    LeaveCriticalSection(DAT_0079d2b0);
  }
  *(undefined4 *)(param_1 + 0x16c) = 0;
  if (*(int *)(*(int *)(param_1 + 0x8c) + 0x48) != 0) {
    param_1 = 9;
    do {
      if (piVar5[0x14] != 0) {
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 4))(0,piVar5[0x14]);
        }
        puVar4 = (undefined4 *)(*(int *)(*(int *)piVar5[0x14] + 4) + piVar5[0x14]);
        EnterCriticalSection(DAT_0079d2b0);
        puVar4[1] = puVar4[1] + -1;
        if (((puVar4[1] & 0xfffffff) == 0) || ((puVar4[1] & 0x40000000) != 0)) {
          LeaveCriticalSection(DAT_0079d2b0);
          if ((*(byte *)((int)puVar4 + 7) & 0x80) == 0) {
            (**(code **)*puVar4)(1);
          }
          else {
            (**(code **)*puVar4)(0);
          }
        }
        else {
          LeaveCriticalSection(DAT_0079d2b0);
        }
        puVar4 = (undefined4 *)*piVar5;
        piVar5[0x14] = 0;
        if ((puVar4 != (undefined4 *)0x0) && (puVar4[2] == 0x1c)) {
          (**(code **)*puVar4)(0,*(int *)(iVar1 + 0x8c) + 0x4c);
        }
      }
      piVar5 = piVar5 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

