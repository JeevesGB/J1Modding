// FUN_00567820 at 00567820

void FUN_00567820(void)

{
  undefined *puVar1;
  byte *pbVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
  
  puVar1 = PTR_DAT_00719bf8;
  iVar3 = 0;
  pbVar2 = PTR_DAT_00719bf8;
  if (0 < unaff_EDI) {
    do {
      *(byte *)(iVar3 + unaff_ESI) = *(byte *)(iVar3 + unaff_ESI) ^ *pbVar2;
      pbVar2 = pbVar2 + 1;
      if (*pbVar2 == 0) {
        pbVar2 = puVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < unaff_EDI);
  }
  return;
}

