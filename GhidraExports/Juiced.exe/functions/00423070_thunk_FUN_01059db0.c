// thunk_FUN_01059db0 at 00423070

char * __thiscall thunk_FUN_01059db0(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *in_EAX;
  char *pcVar6;
  undefined4 *unaff_EBX;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  char *pcStack_4;
  
  pcVar8 = *(char **)(in_EAX + 8);
  pcStack_4 = in_EAX;
  if (pcVar8 == (char *)0x0) {
    pcVar7 = *(char **)(in_EAX + 0xc);
  }
  else {
    pcVar6 = *(char **)(in_EAX + 0xc);
    pcVar7 = pcVar8;
    if (pcVar6 != (char *)0x0) {
      pcStack_4 = pcVar6;
      for (pcVar6 = *(char **)(pcVar6 + 8); pcVar6 != (char *)0x0; pcVar6 = *(char **)(pcVar6 + 8))
      {
        pcStack_4 = pcVar6;
      }
      pcVar7 = *(char **)(pcStack_4 + 0xc);
      if (pcStack_4 != in_EAX) {
        *(char **)(pcVar8 + 4) = pcStack_4;
        *(undefined4 *)(pcStack_4 + 8) = *(undefined4 *)(in_EAX + 8);
        pcVar8 = pcStack_4;
        if (pcStack_4 != *(char **)(in_EAX + 0xc)) {
          pcVar8 = *(char **)(pcStack_4 + 4);
          if (pcVar7 != (char *)0x0) {
            *(char **)(pcVar7 + 4) = pcVar8;
          }
          *(char **)(*(int *)(pcStack_4 + 4) + 8) = pcVar7;
          *(undefined4 *)(pcStack_4 + 0xc) = *(undefined4 *)(in_EAX + 0xc);
          *(char **)(*(int *)(in_EAX + 0xc) + 4) = pcStack_4;
        }
        if ((char *)*param_2 == in_EAX) {
          *param_2 = (int)pcStack_4;
        }
        else {
          iVar2 = *(int *)(in_EAX + 4);
          if (*(char **)(iVar2 + 8) == in_EAX) {
            *(char **)(iVar2 + 8) = pcStack_4;
          }
          else {
            *(char **)(iVar2 + 0xc) = pcStack_4;
          }
        }
        *(undefined4 *)(pcStack_4 + 4) = *(undefined4 *)(in_EAX + 4);
        cVar1 = *pcStack_4;
        *pcStack_4 = *in_EAX;
        *in_EAX = cVar1;
        pcStack_4 = in_EAX;
        goto LAB_01059eda;
      }
    }
  }
  pcVar8 = *(char **)(pcStack_4 + 4);
  if (pcVar7 != (char *)0x0) {
    *(char **)(pcVar7 + 4) = pcVar8;
  }
  if ((char *)*param_2 == in_EAX) {
    *param_2 = (int)pcVar7;
  }
  else {
    iVar2 = *(int *)(in_EAX + 4);
    if (*(char **)(iVar2 + 8) == in_EAX) {
      *(char **)(iVar2 + 8) = pcVar7;
    }
    else {
      *(char **)(iVar2 + 0xc) = pcVar7;
    }
  }
  if ((char *)*unaff_EBX == in_EAX) {
    if (*(int *)(in_EAX + 0xc) == 0) {
      *unaff_EBX = *(undefined4 *)(in_EAX + 4);
    }
    else {
      pcVar5 = *(char **)(pcVar7 + 8);
      pcVar6 = pcVar7;
      while (pcVar4 = pcVar5, pcVar4 != (char *)0x0) {
        pcVar6 = pcVar4;
        pcVar5 = *(char **)(pcVar4 + 8);
      }
      *unaff_EBX = pcVar6;
    }
  }
  if ((char *)*param_1 == in_EAX) {
    if (*(int *)(in_EAX + 8) == 0) {
      *param_1 = *(undefined4 *)(in_EAX + 4);
    }
    else {
      pcVar5 = *(char **)(pcVar7 + 0xc);
      pcVar6 = pcVar7;
      while (pcVar4 = pcVar5, pcVar4 != (char *)0x0) {
        pcVar6 = pcVar4;
        pcVar5 = *(char **)(pcVar4 + 0xc);
      }
      *param_1 = pcVar6;
    }
  }
LAB_01059eda:
  if (*pcStack_4 != '\0') {
    if (pcVar7 != (char *)*param_2) {
      do {
        if ((pcVar7 != (char *)0x0) && (*pcVar7 != '\x01')) break;
        pcVar6 = *(char **)(pcVar8 + 8);
        if (pcVar7 == pcVar6) {
          pcVar6 = *(char **)(pcVar8 + 0xc);
          if (*pcVar6 == '\0') {
            *pcVar6 = '\x01';
            iVar2 = *(int *)(pcVar8 + 0xc);
            *pcVar8 = '\0';
            *(undefined4 *)(pcVar8 + 0xc) = *(undefined4 *)(iVar2 + 8);
            if (*(int *)(iVar2 + 8) != 0) {
              *(char **)(*(int *)(iVar2 + 8) + 4) = pcVar8;
            }
            *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(pcVar8 + 4);
            if (pcVar8 == (char *)*param_2) {
              *param_2 = iVar2;
            }
            else {
              iVar3 = *(int *)(pcVar8 + 4);
              if (pcVar8 == *(char **)(iVar3 + 8)) {
                *(int *)(iVar3 + 8) = iVar2;
              }
              else {
                *(int *)(iVar3 + 0xc) = iVar2;
              }
            }
            *(char **)(iVar2 + 8) = pcVar8;
            pcVar6 = *(char **)(pcVar8 + 0xc);
            *(int *)(pcVar8 + 4) = iVar2;
          }
          if (((*(char **)(pcVar6 + 8) != (char *)0x0) && (**(char **)(pcVar6 + 8) != '\x01')) ||
             ((*(char **)(pcVar6 + 0xc) != (char *)0x0 && (**(char **)(pcVar6 + 0xc) != '\x01')))) {
            if ((*(char **)(pcVar6 + 0xc) == (char *)0x0) || (**(char **)(pcVar6 + 0xc) == '\x01'))
            {
              if (*(undefined1 **)(pcVar6 + 8) != (undefined1 *)0x0) {
                **(undefined1 **)(pcVar6 + 8) = 1;
              }
              *pcVar6 = '\0';
              thunk_FUN_010571b0();
              pcVar6 = *(char **)(pcVar8 + 0xc);
            }
            *pcVar6 = *pcVar8;
            *pcVar8 = '\x01';
            if (*(undefined1 **)(pcVar6 + 0xc) != (undefined1 *)0x0) {
              **(undefined1 **)(pcVar6 + 0xc) = 1;
            }
            thunk_FUN_010668f0();
            break;
          }
        }
        else {
          if (*pcVar6 == '\0') {
            *pcVar6 = '\x01';
            iVar2 = *(int *)(pcVar8 + 8);
            *pcVar8 = '\0';
            *(undefined4 *)(pcVar8 + 8) = *(undefined4 *)(iVar2 + 0xc);
            if (*(int *)(iVar2 + 0xc) != 0) {
              *(char **)(*(int *)(iVar2 + 0xc) + 4) = pcVar8;
            }
            *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(pcVar8 + 4);
            if (pcVar8 == (char *)*param_2) {
              *param_2 = iVar2;
            }
            else {
              iVar3 = *(int *)(pcVar8 + 4);
              if (pcVar8 == *(char **)(iVar3 + 0xc)) {
                *(int *)(iVar3 + 0xc) = iVar2;
              }
              else {
                *(int *)(iVar3 + 8) = iVar2;
              }
            }
            *(char **)(iVar2 + 0xc) = pcVar8;
            pcVar6 = *(char **)(pcVar8 + 8);
            *(int *)(pcVar8 + 4) = iVar2;
          }
          if (((*(char **)(pcVar6 + 0xc) != (char *)0x0) && (**(char **)(pcVar6 + 0xc) != '\x01'))
             || ((*(char **)(pcVar6 + 8) != (char *)0x0 && (**(char **)(pcVar6 + 8) != '\x01')))) {
            if ((*(char **)(pcVar6 + 8) == (char *)0x0) || (**(char **)(pcVar6 + 8) == '\x01')) {
              pcVar8 = *(char **)(pcVar6 + 0xc);
              if (pcVar8 != (char *)0x0) {
                *pcVar8 = '\x01';
              }
              *pcVar6 = '\0';
              LOCK();
              UNLOCK();
              return pcVar8;
            }
            *pcVar6 = *pcVar8;
            *pcVar8 = '\x01';
            if (*(undefined1 **)(pcVar6 + 8) != (undefined1 *)0x0) {
              **(undefined1 **)(pcVar6 + 8) = 1;
            }
            thunk_FUN_010571b0();
            break;
          }
        }
        *pcVar6 = '\0';
        bVar9 = pcVar8 != (char *)*param_2;
        pcVar7 = pcVar8;
        pcVar8 = *(char **)(pcVar8 + 4);
      } while (bVar9);
    }
    if (pcVar7 != (char *)0x0) {
      *pcVar7 = '\x01';
    }
  }
  return pcStack_4;
}

