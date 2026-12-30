// thunk_FUN_0105b1a0 at 004234a0

void thunk_FUN_0105b1a0(void)

{
  char *pcVar1;
  int iVar2;
  char *in_EAX;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int *unaff_EDI;
  
  *in_EAX = '\0';
  if (in_EAX == (char *)*unaff_EDI) {
    *(undefined1 *)*unaff_EDI = 1;
    return;
  }
  do {
    pcVar1 = *(char **)(in_EAX + 4);
    if (*pcVar1 != '\0') {
      *(undefined1 *)*unaff_EDI = 1;
      return;
    }
    pcVar4 = *(char **)(*(int *)(pcVar1 + 4) + 8);
    if (pcVar1 == pcVar4) {
      pcVar4 = *(char **)(*(int *)(pcVar1 + 4) + 0xc);
      if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\0')) {
        if (in_EAX == *(char **)(pcVar1 + 0xc)) {
          iVar3 = *(int *)(pcVar1 + 0xc);
          *(undefined4 *)(pcVar1 + 0xc) = *(undefined4 *)(iVar3 + 8);
          if (*(int *)(iVar3 + 8) != 0) {
            *(char **)(*(int *)(iVar3 + 8) + 4) = pcVar1;
          }
          *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(pcVar1 + 4);
          if (pcVar1 == (char *)*unaff_EDI) {
            *unaff_EDI = iVar3;
          }
          else {
            iVar5 = *(int *)(pcVar1 + 4);
            if (pcVar1 == *(char **)(iVar5 + 8)) {
              *(int *)(iVar5 + 8) = iVar3;
            }
            else {
              *(int *)(iVar5 + 0xc) = iVar3;
            }
          }
          *(char **)(iVar3 + 8) = pcVar1;
          *(int *)(pcVar1 + 4) = iVar3;
          in_EAX = pcVar1;
        }
        **(undefined1 **)(in_EAX + 4) = 1;
        **(undefined1 **)(*(int *)(in_EAX + 4) + 4) = 0;
        iVar3 = *(int *)(*(int *)(in_EAX + 4) + 4);
        iVar5 = *(int *)(iVar3 + 8);
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar5 + 0xc);
        if (*(int *)(iVar5 + 0xc) != 0) {
          *(int *)(*(int *)(iVar5 + 0xc) + 4) = iVar3;
        }
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar3 + 4);
        if (iVar3 == *unaff_EDI) {
          *unaff_EDI = iVar5;
          *(int *)(iVar5 + 0xc) = iVar3;
        }
        else {
          iVar2 = *(int *)(iVar3 + 4);
          if (iVar3 == *(int *)(iVar2 + 0xc)) {
            *(int *)(iVar2 + 0xc) = iVar5;
            *(int *)(iVar5 + 0xc) = iVar3;
          }
          else {
            *(int *)(iVar2 + 8) = iVar5;
            *(int *)(iVar5 + 0xc) = iVar3;
          }
        }
        goto LAB_0105b31e;
      }
LAB_0105b1d5:
      **(undefined1 **)(in_EAX + 4) = 1;
      *pcVar4 = '\x01';
      **(undefined1 **)(*(int *)(in_EAX + 4) + 4) = 0;
      in_EAX = *(char **)(*(int *)(in_EAX + 4) + 4);
    }
    else {
      if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\0')) goto LAB_0105b1d5;
      if (in_EAX == *(char **)(pcVar1 + 8)) {
        iVar3 = *(int *)(pcVar1 + 8);
        *(undefined4 *)(pcVar1 + 8) = *(undefined4 *)(iVar3 + 0xc);
        if (*(int *)(iVar3 + 0xc) != 0) {
          *(char **)(*(int *)(iVar3 + 0xc) + 4) = pcVar1;
        }
        *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(pcVar1 + 4);
        if (pcVar1 == (char *)*unaff_EDI) {
          *unaff_EDI = iVar3;
        }
        else {
          iVar5 = *(int *)(pcVar1 + 4);
          if (pcVar1 == *(char **)(iVar5 + 0xc)) {
            *(int *)(iVar5 + 0xc) = iVar3;
          }
          else {
            *(int *)(iVar5 + 8) = iVar3;
          }
        }
        *(char **)(iVar3 + 0xc) = pcVar1;
        *(int *)(pcVar1 + 4) = iVar3;
        in_EAX = pcVar1;
      }
      **(undefined1 **)(in_EAX + 4) = 1;
      **(undefined1 **)(*(int *)(in_EAX + 4) + 4) = 0;
      iVar3 = *(int *)(*(int *)(in_EAX + 4) + 4);
      iVar5 = *(int *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar5 + 8);
      if (*(int *)(iVar5 + 8) != 0) {
        *(int *)(*(int *)(iVar5 + 8) + 4) = iVar3;
      }
      *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar3 + 4);
      if (iVar3 == *unaff_EDI) {
        *unaff_EDI = iVar5;
      }
      else {
        iVar2 = *(int *)(iVar3 + 4);
        if (iVar3 == *(int *)(iVar2 + 8)) {
          *(int *)(iVar2 + 8) = iVar5;
        }
        else {
          *(int *)(iVar2 + 0xc) = iVar5;
        }
      }
      *(int *)(iVar5 + 8) = iVar3;
LAB_0105b31e:
      *(int *)(iVar3 + 4) = iVar5;
    }
    if (in_EAX == (char *)*unaff_EDI) {
      *(undefined1 *)*unaff_EDI = 1;
      return;
    }
  } while( true );
}

