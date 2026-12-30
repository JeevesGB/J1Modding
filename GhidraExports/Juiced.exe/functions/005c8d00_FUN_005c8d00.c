// FUN_005c8d00 at 005c8d00

void FUN_005c8d00(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  undefined4 *unaff_ESI;
  int *piVar3;
  
  piVar3 = (int *)(in_EAX + 0x34);
  iVar2 = 6;
  do {
    iVar1 = *piVar3;
    *(undefined4 *)(iVar1 + 0x14) = *unaff_ESI;
    *(undefined4 *)(iVar1 + 0x24) = unaff_ESI[1];
    *(undefined4 *)(iVar1 + 0x34) = unaff_ESI[2];
    FUN_00534170();
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

