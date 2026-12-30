// FUN_00548860 at 00548860

void FUN_00548860(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  int *piStack_34;
  int *local_20;
  
  local_20 = &DAT_0075e198;
  iVar2 = DAT_0075e198;
  while (iVar2 != 0) {
    iVar2 = *local_20;
    piStack_34 = (int *)&DAT_00000009;
    FUN_0051ee10(param_1,DAT_0079d5e8,DAT_0079d5e8);
    (**(code **)(**(int **)(iVar2 + 0x48) + 4))(&stack0xffffffd8);
    (**(code **)(**(int **)(iVar2 + 0x38) + 4))(0,unaff_ESI);
    puVar8 = (undefined4 *)(*(int *)(*piStack_34 + 4) + (int)piStack_34);
    EnterCriticalSection(DAT_0079d2b0);
    puVar8[1] = puVar8[1] + -1;
    if (((puVar8[1] & 0xfffffff) == 0) || ((puVar8[1] & 0x40000000) != 0)) {
      LeaveCriticalSection(DAT_0079d2b0);
      if ((*(byte *)((int)puVar8 + 7) & 0x80) == 0) {
        (**(code **)*puVar8)(1);
      }
      else {
        (**(code **)*puVar8)(0);
      }
    }
    else {
      LeaveCriticalSection(DAT_0079d2b0);
    }
    FUN_0054c700(*(undefined4 *)(iVar2 + 0x9334),(int *)(iVar2 + 0x933c));
    piStack_34 = (int *)(float)DAT_0079d5e8;
    if (DAT_0079d5e8 < 0) {
      piStack_34 = (int *)((float)piStack_34 + 4.2949673e+09);
    }
    pfVar7 = (float *)(iVar2 + 0x9340);
    FUN_00511b00(local_20,&stack0xffffffd4,&piStack_34,pfVar7,*(undefined4 *)(iVar2 + 0x48));
    piVar3 = *(int **)(iVar2 + 0x933c);
    piVar4 = (int *)*pfVar7;
    if ((int *)piVar4[9] != (int *)0x0) {
      piStack_34 = (int *)0x0;
      (**(code **)(*(int *)piVar4[9] + 0x20))();
      iVar2 = piVar4[9];
      iVar5 = *(int *)(*(int *)(iVar2 + 4) + 4);
      piVar1 = (int *)(iVar5 + 8 + iVar2);
      *piVar1 = *piVar1 + -1;
      puVar8 = (undefined4 *)(iVar5 + 4 + iVar2);
      uVar6 = puVar8[1];
      if (((uVar6 & 0xfffffff) == 0) || ((uVar6 & 0x40000000) != 0)) {
        if ((int)uVar6 < 0) {
          piStack_34 = (int *)0x0;
          (**(code **)*puVar8)();
        }
        else {
          piStack_34 = (int *)0x1;
          (**(code **)*puVar8)();
        }
      }
    }
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)(*(int *)(piVar3[1] + 4) + 8 + (int)piVar3);
      *piVar1 = *piVar1 + 1;
      piStack_34 = piVar4;
      (**(code **)(*piVar3 + 0x20))();
    }
    piVar4[9] = (int)piVar3;
    *(undefined4 *)((int)*pfVar7 + 0xc) = 0;
    local_20 = (int *)(*local_20 + 0x30);
    iVar2 = *local_20;
  }
  FUN_0059ad40();
  return;
}

