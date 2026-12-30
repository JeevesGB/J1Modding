// FUN_00579720 at 00579720

void FUN_00579720(undefined2 *param_1)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  uint unaff_EBX;
  uint uVar3;
  undefined2 *puVar4;
  
  uVar3 = 0;
  cVar1 = *in_EAX;
  puVar4 = param_1;
  while (cVar1 != '\0') {
    if (unaff_EBX <= uVar3) {
      param_1[unaff_EBX - 1] = 0;
      return;
    }
    iVar2 = FUN_00568930();
    in_EAX = in_EAX + iVar2;
    uVar3 = uVar3 + iVar2;
    puVar4 = puVar4 + 1;
    cVar1 = *in_EAX;
  }
  if (unaff_EBX <= uVar3) {
    param_1[unaff_EBX - 1] = 0;
    return;
  }
  *puVar4 = 0;
  param_1[unaff_EBX - 1] = 0;
  return;
}

