// FUN_0056fd30 at 0056fd30

undefined4 FUN_0056fd30(char *param_1)

{
  char cVar1;
  uint in_EAX;
  char *pcVar2;
  void *pvVar3;
  uint uVar4;
  int *unaff_EBX;
  int iVar5;
  size_t _NewSize;
  
  if (unaff_EBX == (int *)0x0) {
    return 0;
  }
  if ((param_1 == (char *)0x0) || ((int)in_EAX < 0)) {
    return 0;
  }
  if (in_EAX == 0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    in_EAX = (int)pcVar2 - (int)(param_1 + 1);
  }
  iVar5 = unaff_EBX[3] + in_EAX;
  _NewSize = unaff_EBX[2];
  while( true ) {
    if (iVar5 < (int)_NewSize) {
      pcVar2 = (char *)(unaff_EBX[1] + unaff_EBX[3]);
      for (uVar4 = in_EAX >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)pcVar2 = *(undefined4 *)param_1;
        param_1 = param_1 + 4;
        pcVar2 = pcVar2 + 4;
      }
      for (uVar4 = in_EAX & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar2 = *param_1;
        param_1 = param_1 + 1;
        pcVar2 = pcVar2 + 1;
      }
      unaff_EBX[3] = iVar5;
      *(undefined1 *)(unaff_EBX[1] + iVar5) = 0;
      return 1;
    }
    if (unaff_EBX[6] != 0) {
      *(undefined4 *)(*unaff_EBX + 0xc0) = 1;
      *(undefined4 *)(*unaff_EBX + 0x34) = 2;
      return 0;
    }
    if (unaff_EBX[5] < 1) break;
    _NewSize = unaff_EBX[2] + unaff_EBX[5];
    pvVar3 = _realloc((void *)unaff_EBX[1],_NewSize);
    if (pvVar3 == (void *)0x0) break;
    unaff_EBX[1] = (int)pvVar3;
    unaff_EBX[2] = _NewSize;
  }
  *(undefined4 *)(*unaff_EBX + 0xc0) = 1;
  *(undefined4 *)(*unaff_EBX + 0x34) = 1;
  return 0;
}

