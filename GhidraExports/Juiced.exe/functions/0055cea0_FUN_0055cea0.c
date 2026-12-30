// FUN_0055cea0 at 0055cea0

void __thiscall FUN_0055cea0(uint param_1,uint param_2)

{
  int *piVar1;
  char *pcVar2;
  char cVar3;
  long *plVar4;
  longlong *plVar5;
  int iVar6;
  char *in_EAX;
  uint uVar7;
  long lVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  bool bVar15;
  int local_1c;
  int local_14;
  long local_c;
  longlong local_8;
  
  iVar6 = param_2;
  if (in_EAX != (char *)0x0) {
    uVar7 = 0;
    if (param_1 != 0) {
      do {
        if (in_EAX[uVar7] == '\n') {
          in_EAX[uVar7] = '\0';
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < param_1);
    }
    bVar15 = *(int *)(param_2 + 0x2fc) == 0;
    pcVar2 = in_EAX + (param_1 - 1);
    if (*(int *)(param_2 + 0x60) == 0) {
      uVar7 = *(int *)(param_2 + 0x1c) - *(int *)(param_2 + 0x18) >> 3;
      _atol(in_EAX);
      cVar3 = *in_EAX;
      while ((cVar3 != '\0' && (in_EAX < pcVar2))) {
        in_EAX = in_EAX + 1;
        cVar3 = *in_EAX;
      }
      pcVar14 = in_EAX + 1;
      lVar8 = _atol(pcVar14);
      if (*(long **)(param_2 + 0x68) != (long *)0x0) {
        **(long **)(param_2 + 0x68) = lVar8;
      }
      cVar3 = *pcVar14;
      while ((cVar3 != '\0' && (pcVar14 < pcVar2))) {
        pcVar14 = pcVar14 + 1;
        cVar3 = *pcVar14;
      }
      pcVar14 = pcVar14 + 1;
      thunk_FUN_010675e0(param_2 + 0x38);
      FUN_0055d310();
      local_1c = 0;
      while (pcVar14 < pcVar2) {
        uVar12 = 0;
        if (uVar7 != 0) {
          local_14 = local_1c << 6;
          do {
            if ((pcVar14 != (char *)0x0) && (pcVar14 < pcVar2)) {
              iVar11 = *(int *)(*(int *)(param_2 + 0x18) + uVar12 * 8);
              if (iVar11 == 0) {
                local_c = _atol(pcVar14);
                iVar11 = *(int *)(*(int *)(param_2 + 0x18) + 4 + uVar12 * 8);
                if (iVar11 != 0) {
                  plVar4 = *(long **)(iVar11 + 4);
                  if (plVar4 == *(long **)(iVar11 + 0xc)) {
                    FUN_00596120(plVar4,&local_c,1,1);
                  }
                  else {
                    if (plVar4 != (long *)0x0) {
                      *plVar4 = local_c;
                    }
                    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 4;
                  }
                }
              }
              else if (iVar11 == 1) {
                local_8 = __atoi64(pcVar14);
                iVar11 = *(int *)(*(int *)(param_2 + 0x18) + 4 + uVar12 * 8);
                if (iVar11 != 0) {
                  plVar5 = *(longlong **)(iVar11 + 4);
                  if (plVar5 == *(longlong **)(iVar11 + 0xc)) {
                    FUN_0055d4d0(plVar5,1,1);
                  }
                  else {
                    if (plVar5 != (longlong *)0x0) {
                      *plVar5 = local_8;
                    }
                    *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 8;
                  }
                }
              }
              else if (iVar11 == 2) {
                pcVar9 = pcVar14;
                do {
                  cVar3 = *pcVar9;
                  pcVar9 = pcVar9 + 1;
                } while (cVar3 != '\0');
                uVar10 = (int)pcVar9 - (int)(pcVar14 + 1);
                if (((uVar10 != 0) && (pcVar14 + uVar10 < pcVar2)) && (uVar10 < 0x20)) {
                  local_1c = local_1c + 1;
                  iVar13 = *(int *)(param_2 + 0x38) + local_14;
                  local_14 = local_14 + 0x40;
                  local_c = iVar13;
                  FUN_00568a60();
                  iVar11 = *(int *)(*(int *)(param_2 + 0x18) + 4 + uVar12 * 8);
                  if (iVar11 != 0) {
                    piVar1 = *(int **)(iVar11 + 4);
                    if (piVar1 == *(int **)(iVar11 + 0xc)) {
                      FUN_00596120(piVar1,&local_c,1,1);
                    }
                    else {
                      if (piVar1 != (int *)0x0) {
                        *piVar1 = iVar13;
                      }
                      *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 4;
                    }
                    iVar11 = FUN_0059c180();
                    if (iVar11 != 0) {
                      bVar15 = true;
                    }
                  }
                }
              }
            }
            cVar3 = *pcVar14;
            while (cVar3 != '\0') {
              if (pcVar2 <= pcVar14) {
                if (*pcVar14 != '\0') goto LAB_0055d1b7;
                break;
              }
              pcVar14 = pcVar14 + 1;
              cVar3 = *pcVar14;
            }
            pcVar14 = pcVar14 + 1;
LAB_0055d1b7:
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar7);
        }
      }
    }
    else {
      piVar1 = (int *)(param_2 + 8);
      param_2 = 0;
      uVar7 = ((int *)*piVar1)[1] - *(int *)*piVar1 >> 3;
      if (in_EAX < pcVar2) {
        iVar11 = 0;
        do {
          if (*(uint *)(iVar6 + 0x60) <= param_2) break;
          uVar12 = 0;
          if (uVar7 != 0) {
            do {
              if (*in_EAX != '\0') {
                if (((in_EAX < pcVar2) &&
                    (piVar1 = (int *)(iVar11 + *(int *)(iVar6 + 8)),
                    uVar12 < (uint)(piVar1[1] - *piVar1 >> 3))) &&
                   (*(int *)(*piVar1 + uVar12 * 8) == 0)) {
                  lVar8 = _atol(in_EAX);
                  plVar4 = *(long **)(*(int *)(iVar11 + *(int *)(iVar6 + 8)) + 4 + uVar12 * 8);
                  if (plVar4 != (long *)0x0) {
                    *plVar4 = lVar8;
                  }
                }
                cVar3 = *in_EAX;
                while (cVar3 != '\0') {
                  if (pcVar2 <= in_EAX) {
                    if (*in_EAX != '\0') goto LAB_0055cf86;
                    break;
                  }
                  in_EAX = in_EAX + 1;
                  cVar3 = *in_EAX;
                }
              }
              in_EAX = in_EAX + 1;
LAB_0055cf86:
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar7);
          }
          param_2 = param_2 + 1;
          iVar11 = iVar11 + 0x10;
        } while (in_EAX < pcVar2);
      }
    }
    *(undefined4 *)(iVar6 + 0x58) = 0;
    *(undefined4 *)(iVar6 + 0x48) = 1;
    **(undefined4 **)(iVar6 + 0x5c) = 1;
    if (!bVar15) {
      DAT_0075e25c = 6;
    }
  }
  return;
}

