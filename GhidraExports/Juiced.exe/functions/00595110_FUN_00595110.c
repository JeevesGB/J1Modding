// FUN_00595110 at 00595110

int FUN_00595110(void)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EDI;
  
  *unaff_EDI = *unaff_EDI + 2;
  iVar3 = 0;
  do {
    pcVar2 = (char *)*unaff_EDI;
    cVar1 = *pcVar2;
    if ((cVar1 < '0') || ('9' < cVar1)) {
      if ((cVar1 < 'a') || ('f' < cVar1)) {
        if ((cVar1 < 'A') || ('F' < cVar1)) {
LAB_005951b5:
          if (*(char *)*unaff_EDI != '\0') {
            *unaff_EDI = (int)((char *)*unaff_EDI + 1);
          }
          return iVar3;
        }
        uVar4 = (int)cVar1 - 0x37;
      }
      else {
        uVar4 = (int)cVar1 - 0x57;
      }
    }
    else {
      uVar4 = (int)cVar1 - 0x30;
    }
    if (0xf < uVar4) goto LAB_005951b5;
    iVar3 = iVar3 * 0x10;
    if ((cVar1 < '0') || ('9' < cVar1)) {
      if ((cVar1 < 'a') || ('f' < cVar1)) {
        if ((cVar1 < 'A') || ('F' < cVar1)) {
          iVar3 = iVar3 + 0xffff;
          *unaff_EDI = (int)(pcVar2 + 1);
        }
        else {
          iVar3 = iVar3 + cVar1 + -0x37;
          *unaff_EDI = (int)(pcVar2 + 1);
        }
      }
      else {
        iVar3 = iVar3 + cVar1 + -0x57;
        *unaff_EDI = (int)(pcVar2 + 1);
      }
    }
    else {
      iVar3 = iVar3 + cVar1 + -0x30;
      *unaff_EDI = (int)(pcVar2 + 1);
    }
  } while( true );
}

