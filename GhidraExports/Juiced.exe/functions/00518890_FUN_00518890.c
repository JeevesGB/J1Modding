// FUN_00518890 at 00518890

void FUN_00518890(int param_1)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int *unaff_ESI;
  undefined1 auStack_8 [8];
  
  pcVar3 = (char *)(**(code **)(*unaff_ESI + 4))();
  pcVar1 = pcVar3 + 1;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  if ((int)pcVar3 - (int)pcVar1 != 0) {
    (**(code **)(*unaff_ESI + 4))((int)pcVar3 - (int)pcVar1);
    FUN_0055a4b0(param_1 + 4,auStack_8);
  }
  if (DAT_0075e108 == (int *)0x0) {
    unaff_ESI[1] = unaff_ESI[1] + 1;
    DAT_0075e108 = unaff_ESI;
  }
  return;
}

