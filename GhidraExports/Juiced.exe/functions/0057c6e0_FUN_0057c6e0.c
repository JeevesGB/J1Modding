// FUN_0057c6e0 at 0057c6e0

void FUN_0057c6e0(void)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  
  if (0 < (int)*(uint *)(in_EAX + 0x78)) {
    pcVar2 = PTR_s_Query_Error__0071a398;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    if ((uint)((int)pcVar2 - (int)(PTR_s_Query_Error__0071a398 + 1)) < *(uint *)(in_EAX + 0x78)) {
      pcVar2 = PTR_s_Query_Error__0071a398;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar3 = _strncmp(*(char **)(in_EAX + 0x74),PTR_s_Query_Error__0071a398,
                       (int)pcVar2 - (int)(PTR_s_Query_Error__0071a398 + 1));
      pcVar2 = PTR_s_Query_Error__0071a398;
      if (iVar3 == 0) {
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        FUN_0057d280();
        (**(code **)(in_EAX + 0x480))();
      }
    }
  }
  (**(code **)(in_EAX + 0x480))();
  FUN_0057cd70();
  return;
}

