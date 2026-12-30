// FUN_00580a50 at 00580a50

int FUN_00580a50(int param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  
  iVar4 = unaff_ESI[1];
  iVar1 = unaff_ESI[3];
  iVar2 = unaff_ESI[2];
  FUN_00580ca0();
  iVar3 = iVar4 + 7 >> 3;
  unaff_ESI[3] = iVar1;
  unaff_ESI[2] = iVar2;
  unaff_ESI[1] = iVar4;
  if (iVar3 < in_EAX) {
    in_EAX = iVar3;
  }
  iVar4 = 0;
  if (0 < in_EAX) {
    do {
      *(undefined1 *)(iVar4 + param_1) = *(undefined1 *)(iVar4 + *unaff_ESI);
      iVar4 = iVar4 + 1;
    } while (iVar4 < in_EAX);
  }
  return in_EAX;
}

