// FUN_004fcd00 at 004fcd00

uint FUN_004fcd00(char *param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  uVar4 = (int)pcVar3 - (int)(param_1 + 1);
  if (uVar4 != 0) {
    uVar5 = 0;
    local_4 = 0;
    if (uVar4 != 1) {
      do {
        if (uVar5 < uVar4) {
          uVar2 = uVar5;
          do {
            local_4 = local_4 + ((int)param_1[uVar2] + uVar2) * (param_1[uVar2] + 0x13) *
                                (param_1[uVar5] + 7) * ((int)param_1[uVar5] + uVar5);
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar4);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4 - 1);
    }
    return local_4 % 4000000000;
  }
  return 0;
}

