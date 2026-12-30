// FUN_0055ee80 at 0055ee80

void FUN_0055ee80(short *param_1,int param_2)

{
  short sVar1;
  short *in_EAX;
  int iVar2;
  int *piVar3;
  short *psVar4;
  short *unaff_EBX;
  int *unaff_ESI;
  
  unaff_ESI[9] = 0;
  (**(code **)(*unaff_ESI + 0x88))();
  sVar1 = *in_EAX;
  iVar2 = 0;
  if (sVar1 != 0) {
    piVar3 = unaff_ESI + 0xd;
    do {
      iVar2 = iVar2 + 1;
      *(short *)piVar3 = sVar1;
      sVar1 = in_EAX[iVar2];
      piVar3 = (int *)((int)piVar3 + 2);
    } while (sVar1 != 0);
  }
  *(undefined2 *)((int)unaff_ESI + iVar2 * 2 + 0x34) = 0;
  sVar1 = *unaff_EBX;
  iVar2 = 0;
  if (sVar1 != 0) {
    psVar4 = (short *)((int)unaff_ESI + 0x72);
    do {
      iVar2 = iVar2 + 1;
      *psVar4 = sVar1;
      sVar1 = unaff_EBX[iVar2];
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
  }
  *(undefined2 *)((int)unaff_ESI + iVar2 * 2 + 0x72) = 0;
  sVar1 = *param_1;
  iVar2 = 0;
  if (sVar1 != 0) {
    piVar3 = unaff_ESI + 0x36;
    do {
      iVar2 = iVar2 + 1;
      *(short *)piVar3 = sVar1;
      sVar1 = param_1[iVar2];
      piVar3 = (int *)((int)piVar3 + 2);
    } while (sVar1 != 0);
  }
  *(undefined2 *)((int)unaff_ESI + iVar2 * 2 + 0xd8) = 0;
  unaff_ESI[0x46] = param_2;
  FUN_00569ab0(&DAT_0075e1d0);
  unaff_ESI[0x47] = 1;
  return;
}

