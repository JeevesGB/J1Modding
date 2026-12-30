// FUN_0056b1e0 at 0056b1e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0056b1e0(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iStack_194;
  int local_190;
  char *pcStack_18c;
  byte local_188 [256];
  int local_88;
  char acStack_84 [128];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  local_88 = 0;
  if ((param_3 == 1) || (param_3 == 2)) {
    local_190 = (**(code **)(param_1 + 0x98))(param_3,*(undefined4 *)(param_1 + 0x114));
  }
  else {
    local_190 = 1;
  }
  (**(code **)(param_1 + 0x94))(param_3,local_188,*(undefined4 *)(param_1 + 0x114));
  iStack_194 = 0;
  if (0 < local_88) {
    do {
      pcStack_18c = (&PTR_DAT_00719db8)[local_188[iStack_194]];
      if (pcStack_18c == (char *)0x0) {
        pcStack_18c = "unknown";
      }
      if (param_3 == 0) {
        pcVar3 = pcStack_18c;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        pcVar5 = (char *)(0x800 - *(int *)(param_2 + 0x800));
        pcVar4 = pcVar3 + (1 - (int)(pcStack_18c + 1));
        if ((int)pcVar5 < (int)(pcVar3 + (1 - (int)(pcStack_18c + 1)))) {
          pcVar4 = pcVar5;
        }
        if (pcVar4 != (char *)0x0) {
          pcVar3 = (char *)(*(int *)(param_2 + 0x800) + param_2);
          for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined4 *)pcVar3 = *(undefined4 *)pcStack_18c;
            pcStack_18c = pcStack_18c + 4;
            pcVar3 = pcVar3 + 4;
          }
          for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *pcVar3 = *pcStack_18c;
            pcStack_18c = pcStack_18c + 1;
            pcVar3 = pcVar3 + 1;
          }
          *(int *)(param_2 + 0x800) = (int)(pcVar4 + *(int *)(param_2 + 0x800));
          *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0;
        }
        *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0x5c;
        iVar8 = *(int *)(param_2 + 0x800);
        (**(code **)(param_1 + 0x88))
                  (local_188[iStack_194],param_2,*(undefined4 *)(param_1 + 0x114));
        if (iVar8 == *(int *)(param_2 + 0x800)) {
          FUN_0056aa40();
        }
        *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0x5c;
      }
      else {
        iVar8 = 0;
        if (0 < local_190) {
          do {
            _sprintf(acStack_84,"%s%d",pcStack_18c,iVar8);
            pcVar3 = acStack_84;
            do {
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            pcVar5 = (char *)(0x800 - *(int *)(param_2 + 0x800));
            pcVar4 = pcVar3 + (1 - (int)(acStack_84 + 1));
            if ((int)pcVar5 < (int)(pcVar3 + (1 - (int)(acStack_84 + 1)))) {
              pcVar4 = pcVar5;
            }
            if (pcVar4 != (char *)0x0) {
              pcVar3 = acStack_84;
              pcVar5 = (char *)(*(int *)(param_2 + 0x800) + param_2);
              for (uVar6 = (uint)pcVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined4 *)pcVar5 = *(undefined4 *)pcVar3;
                pcVar3 = pcVar3 + 4;
                pcVar5 = pcVar5 + 4;
              }
              for (uVar6 = (uint)pcVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *pcVar5 = *pcVar3;
                pcVar3 = pcVar3 + 1;
                pcVar5 = pcVar5 + 1;
              }
              *(int *)(param_2 + 0x800) = (int)(pcVar4 + *(int *)(param_2 + 0x800));
              *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0;
            }
            *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0x5c;
            iVar2 = *(int *)(param_2 + 0x800);
            if (param_3 == 1) {
              (**(code **)(param_1 + 0x8c))
                        (local_188[iStack_194],iVar8,param_2,*(undefined4 *)(param_1 + 0x114));
            }
            else if (param_3 == 2) {
              (**(code **)(param_1 + 0x90))
                        (local_188[iStack_194],iVar8,param_2,*(undefined4 *)(param_1 + 0x114));
            }
            if (iVar2 == *(int *)(param_2 + 0x800)) {
              uVar7 = 0x800 - *(int *)(param_2 + 0x800);
              uVar6 = 1;
              if ((0 < (int)uVar7) || (uVar6 = uVar7, uVar7 != 0)) {
                puVar9 = (undefined4 *)&DAT_006ed8e8;
                puVar10 = (undefined4 *)(*(int *)(param_2 + 0x800) + param_2);
                for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *puVar10 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar10 = puVar10 + 1;
                }
                for (uVar7 = uVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *(undefined1 *)puVar10 = *(undefined1 *)puVar9;
                  puVar9 = (undefined4 *)((int)puVar9 + 1);
                  puVar10 = (undefined4 *)((int)puVar10 + 1);
                }
                *(int *)(param_2 + 0x800) = *(int *)(param_2 + 0x800) + uVar6;
                *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0;
              }
            }
            iVar8 = iVar8 + 1;
            *(undefined1 *)(*(int *)(param_2 + 0x800) + -1 + param_2) = 0x5c;
          } while (iVar8 < local_190);
        }
      }
      iStack_194 = iStack_194 + 1;
    } while (iStack_194 < local_88);
  }
  return;
}

