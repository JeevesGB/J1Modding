// FUN_005172b0 at 005172b0

void __fastcall FUN_005172b0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_ESI;
  bool bVar6;
  undefined4 *puVar7;
  
  *param_1 = &PTR_FUN_006f6854;
  puVar4 = (undefined4 *)FUN_0059af90();
  bVar6 = DAT_0075e73c != 0;
  if (bVar6) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar7 = (undefined4 *)&DAT_00000008;
  puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0xc);
  if (puVar4 != (undefined4 *)0x0) {
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = 0xffffffff;
      *puVar4 = &PTR_LAB_006f6858;
    }
    FUN_0051c830();
    if (*(int *)(*(int *)(param_1[5] + 0x30) + 8) != 0) {
      piVar2 = *(int **)(*(int *)(param_1[5] + 0x30) + 8);
      piVar1 = (int *)(*(int *)(piVar2[1] + 4) + 8 + (int)piVar2);
      *piVar1 = *piVar1 + 1;
      iVar5 = (**(code **)(*piVar2 + 4))(0x10002,0,&stack0xfffffff4);
      if (iVar5 == 0) {
        iVar5 = *(int *)(piVar2[1] + 4);
        piVar1 = (int *)(iVar5 + 8 + (int)piVar2);
        *piVar1 = *piVar1 + -1;
        uVar3 = *(uint *)(iVar5 + 8 + (int)piVar2);
        puVar4 = (undefined4 *)(iVar5 + 4 + (int)piVar2);
        if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
          if (-1 < (int)uVar3) {
            (**(code **)*puVar4)(1);
            FUN_00515d50();
            return;
          }
          (**(code **)*puVar4)(0);
          FUN_00515d50();
          return;
        }
      }
      else {
        puVar4 = (undefined4 *)0x0;
        (**(code **)(*unaff_ESI + 4))(0);
        (**(code **)*puVar7)(0,&DAT_0079d84c);
        (**(code **)*puVar4)(1,&DAT_0079d848);
      }
    }
    FUN_00515d50();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

