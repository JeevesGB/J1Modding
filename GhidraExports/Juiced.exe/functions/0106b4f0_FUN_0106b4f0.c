// FUN_0106b4f0 at 0106b4f0

void __fastcall FUN_0106b4f0(int param_1)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  char *unaff_EDI;
  
  if (param_1 != 0) {
    do {
      if (in_EAX != 0) {
        pcVar2 = unaff_EDI;
        do {
          cVar1 = *pcVar2;
          pcVar2[in_EAX - (int)unaff_EDI] = cVar1;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(unaff_EDI + 0x40);
        *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(unaff_EDI + 0x44);
        *(undefined4 *)(in_EAX + 0x48) = *(undefined4 *)(unaff_EDI + 0x48);
      }
      in_EAX = in_EAX + 0x4c;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

