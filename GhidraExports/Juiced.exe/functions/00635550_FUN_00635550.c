// FUN_00635550 at 00635550

int __thiscall FUN_00635550(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int local_c;
  int *local_8;
  
  local_c = 0;
  local_8 = (int *)0x0;
  iVar2 = FUN_004eea60(0x1c);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_0062d6d5();
  }
  if (puVar3 == (undefined4 *)0x0) {
LAB_00635583:
    local_c = -0x7ff8fff2;
LAB_00635641:
    if (local_8 == (int *)0x0) goto LAB_00635651;
    (**(code **)(*local_8 + 8))(local_8);
  }
  else {
    if (param_3 == (char *)0x0) {
LAB_006355db:
      puVar6 = (undefined4 *)FUN_004eea60(0xc);
      if (puVar6 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        puVar7 = puVar6 + 1;
        *puVar6 = 1;
        FUN_00418260(puVar7,8,1,&LAB_0062d990);
      }
      if (puVar7 == (undefined4 *)0x0) goto LAB_00635583;
      *puVar7 = 4;
      puVar7[1] = local_8;
      local_8 = (int *)0x0;
      puVar3[5] = puVar7;
      *puVar3 = 0xb;
      puVar3[1] = param_2;
      puVar3[4] = 1;
      *(undefined4 **)(*(int *)(param_1 + 0xfc) + 0x18) = puVar3;
      *(int *)(param_1 + 0xfc) = (int)puVar3;
      puVar3 = (undefined4 *)0x0;
      goto LAB_00635641;
    }
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar4 = pcVar4 + (1 - (int)(param_3 + 1));
    local_c = FUN_00614d06(pcVar4,&local_8);
    if (-1 < local_c) {
      pcVar5 = (char *)(**(code **)(*local_8 + 0xc))(local_8);
      for (uVar8 = (uint)pcVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)param_3;
        param_3 = param_3 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar8 = (uint)pcVar4 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar5 = *param_3;
        param_3 = param_3 + 1;
        pcVar5 = pcVar5 + 1;
      }
      goto LAB_006355db;
    }
  }
  local_8 = (int *)0x0;
LAB_00635651:
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00633d9e(1);
  }
  return local_c;
}

