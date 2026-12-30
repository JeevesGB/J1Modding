// FUN_0062b8d3 at 0062b8d3

int __thiscall FUN_0062b8d3(int param_1,char *param_2,int param_3,int *param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = (int *)0x0;
  iVar5 = param_3;
  if (param_4 != (int *)0x0) {
    iVar5 = *(int *)(param_4[2] + param_3 * 4);
  }
  iVar5 = *(int *)(param_1 + 0x18) + iVar5 * 0x18;
  if (param_2 != (char *)0x0) {
    pcVar6 = param_2;
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    pcVar6 = pcVar6 + (1 - (int)(param_2 + 1));
    piVar3 = *(int **)(iVar5 + 4);
    if ((piVar3 == (int *)0x0) ||
       (pcVar7 = (char *)(**(code **)(*piVar3 + 0x10))(piVar3), pcVar7 < pcVar6)) {
      local_c = FUN_00614d06(pcVar6,&local_8);
      if (local_c < 0) goto LAB_0062b9eb;
    }
    else {
      local_8 = *(int **)(iVar5 + 4);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))(local_8);
      }
    }
    pcVar7 = (char *)(**(code **)(*local_8 + 0xc))(local_8);
    for (uVar8 = (uint)pcVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)param_2;
      param_2 = param_2 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar8 = (uint)pcVar6 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar7 = *param_2;
      param_2 = param_2 + 1;
      pcVar7 = pcVar7 + 1;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))(local_8);
    }
  }
  piVar3 = *(int **)(iVar5 + 4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
    *(undefined4 *)(iVar5 + 4) = 0;
  }
  *(int **)(iVar5 + 4) = local_8;
  if (param_4 != (int *)0x0) {
    for (piVar3 = (int *)param_4[4]; piVar3 != param_4; piVar3 = (int *)piVar3[4]) {
      if (*piVar3 != 0) {
        iVar1 = *(int *)(*piVar3 + 0x18) + *(int *)(piVar3[2] + param_3 * 4) * 0x18;
        piVar4 = *(int **)(iVar5 + 4);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))(piVar4);
        }
        piVar4 = *(int **)(iVar1 + 4);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))(piVar4);
          *(undefined4 *)(iVar1 + 4) = 0;
        }
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(iVar5 + 4);
      }
    }
  }
LAB_0062b9eb:
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return local_c;
}

