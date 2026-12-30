// FUN_0062ae79 at 0062ae79

undefined4 __thiscall FUN_0062ae79(int param_1,char *param_2,int *param_3,int *param_4)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 *puVar13;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  piVar3 = *(int **)((int)param_3 + 4);
  param_3 = (int *)(*(int *)(*(int *)(param_1 + 0x11c) +
                            (*(int *)((int)param_3 + 0x14) - *(int *)(param_1 + 0xac)) * 4) +
                   piVar3[2]);
  puVar8 = (undefined1 *)0x0;
  local_8 = (undefined4 *)0x0;
  if (*param_3 == 0) {
    param_3 = (int *)0x0;
  }
  else {
    param_3 = param_3 + 1;
  }
  local_10 = *piVar3;
  local_14 = piVar3[1];
  local_c = piVar3[4];
  if ((param_2 == (char *)0x0) || (param_3 == (int *)0x0)) goto LAB_0062b11c;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  piVar3 = param_3;
  do {
    iVar6 = *piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar6 != '\0');
  puVar8 = (undefined1 *)
           FUN_004eea60(pcVar2 + (int)((int)piVar3 +
                                      ((2 - (int)((int)param_3 + 1)) - (int)(param_2 + 1))));
  if (puVar8 == (undefined1 *)0x0) {
    uVar9 = 0x8007000e;
    goto LAB_0062b131;
  }
  *puVar8 = 0;
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar12 = puVar8 + -1;
  do {
    pcVar10 = pcVar12 + 1;
    pcVar12 = pcVar12 + 1;
  } while (*pcVar10 != '\0');
  pcVar10 = param_2;
  for (uVar4 = (uint)((int)pcVar2 - (int)param_2) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar12 = pcVar12 + 4;
  }
  puVar7 = (undefined2 *)(puVar8 + -1);
  for (uVar4 = (int)pcVar2 - (int)param_2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar12 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar12 = pcVar12 + 1;
  }
  do {
    pcVar2 = (char *)((int)puVar7 + 1);
    puVar7 = (undefined2 *)((int)puVar7 + 1);
  } while (*pcVar2 != '\0');
  *puVar7 = 0x40;
  piVar3 = param_3;
  do {
    iVar6 = *piVar3;
    piVar3 = (int *)((int)piVar3 + 1);
  } while ((char)iVar6 != '\0');
  piVar5 = (int *)(puVar8 + -1);
  do {
    pcVar2 = (char *)((int)piVar5 + 1);
    piVar5 = (int *)((int)piVar5 + 1);
  } while (*pcVar2 != '\0');
  piVar11 = param_3;
  for (uVar4 = (uint)((int)piVar3 - (int)param_3) >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *piVar5 = *piVar11;
    piVar11 = piVar11 + 1;
    piVar5 = piVar5 + 1;
  }
  for (uVar4 = (int)piVar3 - (int)param_3 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)piVar5 = (char)*piVar11;
    piVar11 = (int *)((int)piVar11 + 1);
    piVar5 = (int *)((int)piVar5 + 1);
  }
  if (local_c == 0) {
LAB_0062afbe:
    if (local_10 == 1) {
      if (local_c == 0) {
        uVar9 = (**(code **)(*param_4 + 0x58))(param_4,puVar8,0);
      }
      else {
        uVar9 = (**(code **)(*param_4 + 0x60))(param_4,puVar8,local_8,local_c);
      }
    }
    else if (local_10 == 2) {
      if (local_c == 0) {
        uVar9 = (**(code **)(*param_4 + 0x68))(param_4,puVar8,0);
      }
      else {
        uVar9 = (**(code **)(*param_4 + 0x70))(param_4,puVar8,local_8,local_c);
      }
    }
    else if (local_10 == 3) {
      if (local_14 == 0) {
        if (local_c == 0) {
          uVar9 = (**(code **)(*param_4 + 0x78))(param_4,puVar8,0);
        }
        else {
          uVar9 = (**(code **)(*param_4 + 0x80))(param_4,puVar8,local_8,local_c);
        }
      }
      else if (local_14 == 1) {
        if (local_c == 0) {
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          local_18 = 0;
          uVar9 = (**(code **)(*param_4 + 0x88))(param_4,puVar8,&local_24);
        }
        else {
          uVar9 = (**(code **)(*param_4 + 0x90))(param_4,puVar8,local_8,local_c);
        }
      }
      else {
        if (local_14 != 2) goto LAB_0062b11c;
        if (local_c == 0) {
          local_64 = 0;
          local_60 = 0;
          local_5c = 0;
          local_58 = 0;
          local_54 = 0;
          local_50 = 0;
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          uVar9 = (**(code **)(*param_4 + 0x98))(param_4,puVar8,&local_64);
        }
        else {
          uVar9 = (**(code **)(*param_4 + 0xa0))(param_4,puVar8,local_8,local_c);
        }
      }
    }
    else if ((local_10 == 4) && (local_c == 0)) {
      uVar9 = (**(code **)(*param_4 + 200))(param_4,puVar8,0);
    }
    else {
LAB_0062b11c:
      uVar9 = 0x80004005;
    }
  }
  else {
    uVar4 = local_c << 6;
    local_8 = (undefined4 *)FUN_004eea60(uVar4);
    if (local_8 != (undefined4 *)0x0) {
      puVar13 = local_8;
      for (uVar4 = uVar4 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar13 = 0;
        puVar13 = puVar13 + 1;
      }
      for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(undefined1 *)puVar13 = 0;
        puVar13 = (undefined4 *)((int)puVar13 + 1);
      }
      goto LAB_0062afbe;
    }
    uVar9 = 0x8007000e;
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_004eead0(local_8);
  }
LAB_0062b131:
  if (puVar8 != (undefined1 *)0x0) {
    FUN_004eead0(puVar8);
  }
  return uVar9;
}

