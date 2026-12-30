// FUN_0056fbd0 at 0056fbd0

char FUN_0056fbd0(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  iVar3 = **(int **)(in_EAX + 0x110);
  if (*(int *)(in_EAX + 0x58) == 0) {
    iVar2 = *(int *)(in_EAX + 0x114);
    iVar1 = iVar2 - iVar3;
  }
  else {
    iVar2 = FUN_0056ff20();
    if (iVar2 == 0) {
      return '\0';
    }
    if (*(int *)(in_EAX + 0x5c) < *(int *)(in_EAX + 0x58)) {
      return '\x02';
    }
    *(undefined4 *)(in_EAX + 0x58) = 0;
    *(undefined4 *)(in_EAX + 0x5c) = 0;
    **(undefined1 **)(in_EAX + 0x50) = 0;
    iVar2 = *(int *)(in_EAX + 0x114);
    iVar1 = iVar2 - iVar3;
    if (iVar2 == iVar3) {
      return '\x01';
    }
  }
  if (SBORROW4(iVar2,iVar3) != iVar1 < 0) {
    do {
      iVar2 = FUN_0056fa20(*(int *)(*(int *)(in_EAX + 0x110) + 8) * *(int *)(in_EAX + 0x114) +
                           *(int *)(*(int *)(in_EAX + 0x110) + 0x14));
      if (iVar2 == 0) {
        return '\0';
      }
      if (iVar2 == 2) {
        return '\x02';
      }
      *(int *)(in_EAX + 0x114) = *(int *)(in_EAX + 0x114) + 1;
    } while (*(int *)(in_EAX + 0x114) < iVar3);
  }
  if ((*(int *)(*(int *)(in_EAX + 0x10c) + 0xc) != 0) && (iVar3 = FUN_00570110(), iVar3 == 0)) {
    return '\0';
  }
  return (*(int *)(in_EAX + 0x58) != 0) + '\x01';
}

