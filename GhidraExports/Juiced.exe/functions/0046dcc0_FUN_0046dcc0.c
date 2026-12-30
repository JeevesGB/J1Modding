// FUN_0046dcc0 at 0046dcc0

void FUN_0046dcc0(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  if (DAT_0075df6c != 0) {
    switch(DAT_0075df70) {
    case 0:
      iVar3 = *(int *)(in_EAX + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar4 = "link_lobby";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar3 + -0x6f1174] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return;
      }
      break;
    case 1:
      iVar2 = thunk_FUN_01062d30();
      iVar3 = *(int *)(in_EAX + 0x40);
      if (iVar2 == 0) {
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar4 = "instant_manu";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar3 + -0x6f0a14] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          return;
        }
      }
      else if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar4 = "instant_seltype";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar3 + -0x6f0a04] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return;
      }
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      iVar3 = *(int *)(in_EAX + 0x40);
      if (*(int *)(iVar3 + 0xbc) == 0) {
        pcVar4 = "instant_setup";
        *(undefined4 *)(iVar3 + 0xbc) = 1;
        do {
          cVar1 = *pcVar4;
          pcVar4[iVar3 + -0x6f0b4c] = cVar1;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        return;
      }
      break;
    case 8:
      iVar3 = thunk_FUN_01062d30();
      if (iVar3 == 0) {
        iVar3 = *(int *)(in_EAX + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar4 = "link_selcar";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar3 + -0x6f0a24] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
        }
      }
      else {
        if (DAT_0075de4c == 0) {
          thunk_FUN_01058e10();
          return;
        }
        iVar3 = *(int *)(in_EAX + 0x40);
        if (*(int *)(iVar3 + 0xbc) == 0) {
          pcVar4 = "CMSOnlineGridWalk";
          *(undefined4 *)(iVar3 + 0xbc) = 1;
          do {
            cVar1 = *pcVar4;
            pcVar4[iVar3 + -0x6efe24] = cVar1;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          return;
        }
      }
    }
  }
  return;
}

