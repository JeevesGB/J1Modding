// FUN_0067770d at 0067770d

char * __thiscall FUN_0067770d(int param_1,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar7;
  uint local_14;
  char *local_10;
  uint local_c;
  char local_6;
  char local_5;
  char *pcVar5;
  
  local_c = *(uint *)(param_1 + 0x74);
  uVar1 = *(uint *)(param_1 + 100);
  pcVar3 = (char *)(*(int *)(param_1 + 0x30) + uVar1);
  pcVar7 = *(char **)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x24) - 0x106U < uVar1) {
    local_14 = (uVar1 - *(int *)(param_1 + 0x24)) + 0x106;
  }
  else {
    local_14 = 0;
  }
  local_5 = pcVar3[(int)(pcVar7 + -1)];
  local_6 = pcVar3[(int)pcVar7];
  if (*(char **)(param_1 + 0x84) <= pcVar7) {
    local_c = local_c >> 2;
  }
  pcVar2 = *(char **)(param_1 + 0x6c);
  local_10 = *(char **)(param_1 + 0x88);
  if (pcVar2 < *(char **)(param_1 + 0x88)) {
    local_10 = pcVar2;
  }
  do {
    pcVar6 = (char *)(*(int *)(param_1 + 0x30) + param_2);
    if ((((pcVar6[(int)pcVar7] == local_6) && (pcVar6[(int)(pcVar7 + -1)] == local_5)) &&
        (*pcVar6 == *pcVar3)) && (pcVar6[1] == pcVar3[1])) {
      pcVar6 = pcVar6 + 2;
      pcVar5 = pcVar3 + 2;
      while (((((pcVar4 = pcVar5 + 1, *pcVar4 == pcVar6[1] &&
                (pcVar4 = pcVar5 + 2, *pcVar4 == pcVar6[2])) &&
               ((pcVar4 = pcVar5 + 3, *pcVar4 == pcVar6[3] &&
                ((pcVar4 = pcVar5 + 4, *pcVar4 == pcVar6[4] &&
                 (pcVar4 = pcVar5 + 5, *pcVar4 == pcVar6[5])))))) &&
              (pcVar4 = pcVar5 + 6, *pcVar4 == pcVar6[6])) &&
             (pcVar4 = pcVar5 + 7, *pcVar4 == pcVar6[7]))) {
        pcVar4 = pcVar5 + 8;
        pcVar6 = pcVar6 + 8;
        if ((*pcVar4 != *pcVar6) || (pcVar5 = pcVar4, pcVar3 + 0x102 <= pcVar4)) break;
      }
      pcVar4 = pcVar4 + (0x102 - (int)(pcVar3 + 0x102));
      if ((int)pcVar7 < (int)pcVar4) {
        *(uint *)(param_1 + 0x68) = param_2;
        if ((int)local_10 <= (int)pcVar4) {
LAB_00677849:
          if (pcVar4 <= pcVar2) {
            pcVar2 = pcVar4;
          }
          return pcVar2;
        }
        local_5 = (pcVar3 + (int)pcVar4)[-1];
        local_6 = pcVar3[(int)pcVar4];
        pcVar7 = pcVar4;
      }
    }
    pcVar4 = pcVar7;
    param_2 = (uint)*(ushort *)
                     (*(int *)(param_1 + 0x38) + (*(uint *)(param_1 + 0x2c) & param_2) * 2);
    if ((param_2 <= local_14) || (local_c = local_c - 1, pcVar7 = pcVar4, local_c == 0))
    goto LAB_00677849;
  } while( true );
}

