// FUN_005fae1b at 005fae1b

int __thiscall FUN_005fae1b(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (param_2 != (undefined4 *)0x0) {
    if (param_1[1] == 0) {
      *param_2 = 0;
    }
    else {
      iVar2 = FUN_00614ca4(param_1[1] + 1,param_2);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = (**(code **)(*(int *)*param_2 + 0xc))((int *)*param_2);
      pcVar3 = (char *)(iVar2 + param_1[1]);
      *pcVar3 = '\0';
      for (param_1 = (undefined4 *)*param_1; param_1 != (undefined4 *)0x0;
          param_1 = (undefined4 *)*param_1) {
        pcVar4 = (char *)(param_1 + 1);
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        uVar5 = (int)pcVar4 - ((int)param_1 + 5);
        pcVar3 = pcVar3 + -uVar5;
        pcVar4 = (char *)(param_1 + 1);
        pcVar7 = pcVar3;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
          pcVar4 = pcVar4 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar7 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          pcVar7 = pcVar7 + 1;
        }
      }
    }
  }
  return 0;
}

