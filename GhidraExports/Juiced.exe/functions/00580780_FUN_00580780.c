// FUN_00580780 at 00580780

undefined4 FUN_00580780(int *param_1,short param_2,undefined4 *param_3)

{
  int *piVar1;
  short sVar2;
  short *psVar3;
  short sVar4;
  int in_EAX;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int local_4;
  
  sVar4 = param_2;
  param_2 = (short)in_EAX + param_2;
  uVar5 = DAT_007a32e8 * in_EAX;
  puVar7 = param_3;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar7 = 0;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  local_4 = 8;
  do {
    if (*param_1 != 0) {
      piVar1 = param_1 + 7;
      if (param_1[7] != 0) {
        do {
          psVar3 = (short *)*piVar1;
          sVar2 = *psVar3;
          if (0x7fff < (ushort)((param_2 - sVar2) - 1U)) break;
          if (0x7fff < (ushort)((sVar4 - sVar2) - 1U)) {
            (*DAT_0075c920)((undefined1 *)
                            ((int)param_3 + (uint)(ushort)(sVar2 - sVar4) * DAT_007a32f0 * 2),
                            psVar3 + 4,param_1[5]);
            param_1[2] = 1;
          }
          *piVar1 = *(int *)(psVar3 + 2);
          *(short **)(psVar3 + 2) = DAT_0075c944;
          DAT_0075c944 = psVar3;
        } while (*piVar1 != 0);
        if (*piVar1 != 0) goto LAB_00580857;
      }
      if (0x7fff < (ushort)(((short)param_1[3] - param_2) - 1U)) {
        FUN_00580310();
      }
    }
LAB_00580857:
    param_1 = param_1 + 9;
    local_4 = local_4 + -1;
    if (local_4 == 0) {
      return 1;
    }
  } while( true );
}

