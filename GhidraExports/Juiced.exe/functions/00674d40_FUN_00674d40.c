// FUN_00674d40 at 00674d40

void __thiscall FUN_00674d40(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  int in_EAX;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_8;
  
  if (in_EAX == 0) {
    iVar8 = param_1[param_2 + 0x16];
  }
  else {
    iVar8 = param_1[param_2 + 0x1a];
    param_2 = param_2 + 0x10;
  }
  if (iVar8 == 0) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x32;
    puVar2[6] = param_2;
    (*(code *)*puVar2)(param_1);
  }
  if (*(int *)(iVar8 + 0x114) == 0) {
    FUN_00674b10(0xc4);
    local_8 = 0;
    pbVar5 = (byte *)(iVar8 + 3);
    iVar7 = 4;
    do {
      local_8 = (uint)*pbVar5 + local_8 + (uint)pbVar5[-2] + (uint)pbVar5[-1] + (uint)pbVar5[1];
      pbVar5 = pbVar5 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    piVar3 = (int *)param_1[6];
    puVar4 = (undefined1 *)*piVar3;
    *puVar4 = (char)((uint)(local_8 + 0x13) >> 8);
    *piVar3 = (int)(puVar4 + 1);
    piVar1 = piVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      iVar7 = (*(code *)piVar3[3])(param_1);
      if (iVar7 == 0) {
        puVar2 = (undefined4 *)*param_1;
        puVar2[5] = 0x18;
        (*(code *)*puVar2)(param_1);
      }
    }
    piVar3 = (int *)param_1[6];
    puVar4 = (undefined1 *)*piVar3;
    *puVar4 = (char)(local_8 + 0x13);
    *piVar3 = (int)(puVar4 + 1);
    piVar1 = piVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      iVar7 = (*(code *)piVar3[3])(param_1);
      if (iVar7 == 0) {
        puVar2 = (undefined4 *)*param_1;
        puVar2[5] = 0x18;
        (*(code *)*puVar2)(param_1);
      }
    }
    piVar3 = (int *)param_1[6];
    puVar4 = (undefined1 *)*piVar3;
    *puVar4 = (undefined1)param_2;
    *piVar3 = (int)(puVar4 + 1);
    piVar1 = piVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      iVar7 = (*(code *)piVar3[3])(param_1);
      if (iVar7 == 0) {
        puVar2 = (undefined4 *)*param_1;
        puVar2[5] = 0x18;
        (*(code *)*puVar2)(param_1);
      }
    }
    iVar7 = 1;
    do {
      puVar2 = (undefined4 *)param_1[6];
      puVar4 = (undefined1 *)*puVar2;
      *puVar4 = *(undefined1 *)(iVar7 + iVar8);
      *puVar2 = puVar4 + 1;
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        iVar6 = (*(code *)puVar2[3])(param_1);
        if (iVar6 == 0) {
          puVar2 = (undefined4 *)*param_1;
          puVar2[5] = 0x18;
          (*(code *)*puVar2)(param_1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x11);
    iVar7 = 0;
    if (0 < local_8) {
      do {
        puVar2 = (undefined4 *)param_1[6];
        puVar4 = (undefined1 *)*puVar2;
        *puVar4 = *(undefined1 *)(iVar8 + 0x11 + iVar7);
        *puVar2 = puVar4 + 1;
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          iVar6 = (*(code *)puVar2[3])(param_1);
          if (iVar6 == 0) {
            puVar2 = (undefined4 *)*param_1;
            puVar2[5] = 0x18;
            (*(code *)*puVar2)(param_1);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_8);
    }
    *(undefined4 *)(iVar8 + 0x114) = 1;
  }
  return;
}

