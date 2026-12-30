// FUN_0060226d at 0060226d

int __thiscall
FUN_0060226d(int param_1,int param_2,undefined4 param_3,uint param_4,int param_5,int param_6,
            int param_7,undefined4 *param_8,char *param_9,int param_10,undefined4 *param_11)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_14;
  undefined4 local_10;
  char *local_c;
  int local_8;
  
  local_10 = 0;
  local_14 = 0;
  if (param_2 != 0) {
    if ((param_5 == 0) && (param_9 != (char *)0x0)) {
      param_7 = (int)param_9;
      param_8 = &local_14;
      param_5 = 1;
    }
    local_8 = param_1;
    if (((param_6 == 0) && (param_10 != 0)) && (*(int *)(param_1 + 0x84) == 0)) {
      do {
        pcVar7 = (char *)0x0;
        iVar4 = *(int *)(param_10 + 8);
        param_9 = (char *)0x0;
        local_c = (char *)0x0;
        pcVar6 = param_9;
        pcVar3 = local_c;
        if (*(int *)(iVar4 + 4) == 0x11) {
          pcVar2 = *(char **)(*(int *)(iVar4 + 0x14) + 0x18);
          pcVar3 = pcVar2;
          if (((*(int *)(iVar4 + 0x10) != 0) &&
              (iVar4 = FUN_005dcf6f(*(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x18),0,local_20),
              pcVar3 = local_c, -1 < iVar4)) &&
             ((pcVar6 = pcVar2, *(uint *)(local_8 + 0x10) != local_1c &&
              (pcVar6 = param_9, (*(uint *)(local_8 + 0x10) & 0xffff0000) == local_1c)))) {
            pcVar7 = pcVar2;
          }
        }
        local_c = pcVar3;
        param_9 = pcVar6;
        iVar4 = local_8;
        param_10 = *(int *)(param_10 + 0xc);
        puVar11 = (undefined4 *)0x0;
        if (param_9 == (char *)0x0) {
          param_9 = pcVar7;
          if (pcVar7 == (char *)0x0) {
            param_9 = local_c;
          }
          if (param_9 != (char *)0x0) goto LAB_00602369;
        }
        else {
LAB_00602369:
          if (param_4 < *(uint *)(*(int *)(local_8 + 8) + 4)) {
            iVar5 = *(int *)(*(int *)(*(int *)(local_8 + 8) + 0x10) + param_4 * 4);
          }
          else {
            iVar5 = 0;
          }
          if (iVar5 == 0) {
            return -0x7fffbffb;
          }
          param_4 = FUN_0064b264(iVar5);
          if (param_4 < *(uint *)(*(int *)(iVar4 + 8) + 4)) {
            puVar11 = *(undefined4 **)(*(int *)(*(int *)(iVar4 + 8) + 0x10) + param_4 * 4);
          }
          if (puVar11 == (undefined4 *)0x0) {
            return -0x7ff8fff2;
          }
          uVar8 = puVar11[1];
          if ((uVar8 & 0x800) == 0) {
            *puVar11 = param_9;
            puVar11[1] = uVar8 | 0x840;
            if (((uVar8 & 0x10) != 0) && (-1 < (char)(uVar8 | 0x840))) {
              if (((uVar8 & 0x200) != 0) && ((*(uint *)(*(int *)(local_8 + 8) + 0x70) & 0x200) != 0)
                 ) {
                puVar11[1] = uVar8 | 0xc40;
              }
              if (((puVar11[1] & 0x200) == 0) &&
                 ((*(byte *)(*(int *)(local_8 + 8) + 0x71) & 4) != 0)) {
                puVar11[1] = puVar11[1] | 0x100400;
              }
            }
          }
          else {
            pcVar6 = (char *)*puVar11;
            pcVar7 = pcVar6 + 1;
            do {
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            pcVar6 = pcVar6 + -(int)pcVar7;
            pcVar7 = param_9;
            do {
              cVar1 = *pcVar7;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            uVar8 = (int)pcVar7 - (int)(param_9 + 1);
            local_c = pcVar6;
            puVar9 = (undefined4 *)FUN_00648284(pcVar6 + uVar8 + 3,4);
            if (puVar9 == (undefined4 *)0x0) {
              return -0x7ff8fff2;
            }
            puVar12 = (undefined4 *)*puVar11;
            puVar13 = puVar9;
            for (uVar10 = (uint)pcVar6 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar13 = puVar13 + 1;
            }
            for (uVar10 = (uint)pcVar6 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined1 *)puVar13 = *(undefined1 *)puVar12;
              puVar12 = (undefined4 *)((int)puVar12 + 1);
              puVar13 = (undefined4 *)((int)puVar13 + 1);
            }
            pcVar7 = (char *)((int)puVar9 + (int)local_c);
            *pcVar7 = ';';
            pcVar7[1] = ' ';
            pcVar7 = pcVar7 + 2;
            for (uVar10 = uVar8 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined4 *)pcVar7 = *(undefined4 *)param_9;
              param_9 = param_9 + 4;
              pcVar7 = pcVar7 + 4;
            }
            for (uVar10 = uVar8 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar7 = *param_9;
              param_9 = param_9 + 1;
              pcVar7 = pcVar7 + 1;
            }
            ((undefined1 *)((int)puVar9 + uVar8 + 2))[(int)local_c] = 0;
            *puVar11 = puVar9;
          }
          param_6 = 1;
        }
      } while (param_10 != 0);
    }
    iVar4 = FUN_00601648(param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_10);
    if (iVar4 < 0) {
      return iVar4;
    }
  }
  if (param_11 != (undefined4 *)0x0) {
    *param_11 = local_10;
  }
  return 0;
}

