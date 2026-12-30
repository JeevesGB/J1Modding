// FUN_0055d403 at 0055d403

void FUN_0055d403(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *unaff_EBX;
  undefined4 *unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  puVar1 = (undefined4 *)FUN_004eea60();
  puVar2 = puVar1;
  for (puVar3 = (undefined4 *)*unaff_EDI; puVar3 != unaff_EBX; puVar3 = puVar3 + 2) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar3;
      puVar2[1] = puVar3[1];
    }
    puVar2 = puVar2 + 2;
  }
  if (unaff_ESI == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *unaff_EBP;
      puVar2[1] = unaff_EBP[1];
    }
    puVar2 = puVar2 + 2;
  }
  else {
    for (; unaff_ESI != 0; unaff_ESI = unaff_ESI + -1) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *unaff_EBP;
        puVar2[1] = unaff_EBP[1];
      }
      puVar2 = puVar2 + 2;
    }
  }
  if ((param_5 == '\0') && (puVar3 = (undefined4 *)unaff_EDI[1], unaff_EBX != puVar3)) {
    iVar4 = (int)unaff_EBX - (int)puVar2;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(iVar4 + (int)puVar2);
        puVar2[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar2);
      }
      puVar2 = puVar2 + 2;
    } while ((undefined4 *)(iVar4 + (int)puVar2) != puVar3);
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  unaff_EDI[1] = (int)puVar2;
  *unaff_EDI = (int)puVar1;
  unaff_EDI[3] = (int)(puVar1 + param_3 * 2);
  return;
}

