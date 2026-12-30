// FUN_0057290c at 0057290c

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0057290c(void)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  long *plVar7;
  bool bVar8;
  int in_stack_00000020;
  int in_stack_00000024;
  
  iVar4 = FUN_005799e0();
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = 5;
  bVar8 = true;
  pcVar5 = &stack0x0000003c;
  pcVar6 = "nick";
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    bVar8 = *pcVar5 == *pcVar6;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  } while (bVar8);
  if (bVar8) {
    FUN_00579720();
  }
  else {
    iVar4 = 0xb;
    bVar8 = true;
    pcVar5 = &stack0x0000003c;
    pcVar6 = "uniquenick";
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (bVar8) {
      FUN_00579720();
    }
    else {
      iVar4 = 6;
      bVar8 = true;
      pcVar5 = &stack0x0000003c;
      pcVar6 = "first";
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        bVar8 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar8);
      if (bVar8) {
        FUN_00579720();
      }
      else {
        iVar4 = 5;
        bVar8 = true;
        pcVar5 = &stack0x0000003c;
        pcVar6 = "last";
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar8);
        if (bVar8) {
          FUN_00579720();
        }
        else {
          iVar4 = 6;
          bVar8 = true;
          pcVar5 = &stack0x0000003c;
          pcVar6 = "email";
          do {
            if (iVar4 == 0) break;
            iVar4 = iVar4 + -1;
            bVar8 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar8);
          if (!bVar8) {
            iVar4 = 2;
            bVar8 = true;
            pcVar5 = &stack0x0000003c;
            pcVar6 = "o";
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar8 = *pcVar5 == *pcVar6;
              pcVar5 = pcVar5 + 1;
              pcVar6 = pcVar6 + 1;
            } while (bVar8);
            if (!bVar8) {
              iVar4 = 6;
              bVar8 = true;
              pcVar5 = &stack0x0000003c;
              pcVar6 = "odone";
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar8 = *pcVar5 == *pcVar6;
                pcVar5 = pcVar5 + 1;
                pcVar6 = pcVar6 + 1;
              } while (bVar8);
              if (!bVar8) goto LAB_005728f4;
            }
            iVar4 = FUN_005799e0();
            if (iVar4 == 0) {
              iVar4 = 6;
              bVar8 = true;
              pcVar5 = &stack0x0000003c;
              pcVar6 = "odone";
              do {
                if (iVar4 == 0) break;
                iVar4 = iVar4 + -1;
                bVar8 = *pcVar5 == *pcVar6;
                pcVar5 = pcVar5 + 1;
                pcVar6 = pcVar6 + 1;
              } while (bVar8);
              if (!bVar8) {
                iVar4 = 2;
                bVar8 = true;
                pcVar5 = &stack0x0000003c;
                pcVar6 = "o";
                do {
                  if (iVar4 == 0) break;
                  iVar4 = iVar4 + -1;
                  bVar8 = *pcVar5 == *pcVar6;
                  pcVar5 = pcVar5 + 1;
                  pcVar6 = pcVar6 + 1;
                } while (bVar8);
                if (!bVar8) {
                  FUN_00579c60();
                  FUN_0057bd90();
                  return 3;
                }
                pvVar2 = _realloc(*(void **)(in_stack_00000024 + 8),
                                  (*(int *)(in_stack_00000024 + 4) + 1) * 0x18c);
                if (pvVar2 == (void *)0x0) {
                  FUN_00579ca0();
                  return 1;
                }
                plVar1 = (long *)((int)pvVar2 + *(int *)(in_stack_00000024 + 4) * 0x18c);
                *(void **)(in_stack_00000024 + 8) = pvVar2;
                plVar7 = plVar1;
                for (iVar4 = 99; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *plVar7 = 0;
                  plVar7 = plVar7 + 1;
                }
                *(int *)(in_stack_00000024 + 4) = *(int *)(in_stack_00000024 + 4) + 1;
                lVar3 = _atol(&stack0x0000023c);
                *plVar1 = lVar3;
                goto LAB_005728f4;
              }
              iVar4 = FUN_0057be00();
              if (iVar4 == 0) {
                *(undefined4 *)(in_stack_00000020 + 0x15c) = 1;
                iVar4 = 0;
              }
            }
            return iVar4;
          }
          FUN_00579720();
        }
      }
    }
  }
LAB_005728f4:
  iVar4 = FUN_0041d5fe();
  return iVar4;
}

