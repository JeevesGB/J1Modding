// thunk_FUN_010663b0 at 00420250

void __fastcall thunk_FUN_010663b0(char *param_1)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  char *unaff_EBX;
  
  for (; param_1 != unaff_EBX; param_1 = param_1 + 0x4c) {
    if (in_EAX != 0) {
      pcVar2 = param_1;
      do {
        cVar1 = *pcVar2;
        pcVar2[in_EAX - (int)param_1] = cVar1;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(param_1 + 0x40);
      *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(in_EAX + 0x48) = *(undefined4 *)(param_1 + 0x48);
    }
    in_EAX = in_EAX + 0x4c;
  }
  return;
}

