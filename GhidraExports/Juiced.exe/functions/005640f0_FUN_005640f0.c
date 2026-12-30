// FUN_005640f0 at 005640f0

void FUN_005640f0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  short sVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  int iVar6;
  
  uVar1 = *unaff_ESI;
  uVar2 = unaff_ESI[2];
  puVar3 = (undefined4 *)FUN_005a3c90(4);
  *puVar3 = uVar1;
  puVar3[1] = 2;
  puVar3[2] = uVar2;
  puVar3[3] = 1;
  sVar4 = *(short *)(unaff_ESI + 4);
  iVar5 = 0;
  if (sVar4 != 0) {
    iVar5 = 0;
    iVar6 = 0x10;
    do {
      *(short *)(iVar6 + (int)puVar3) = sVar4;
      sVar4 = *(short *)(iVar6 + 2 + (int)unaff_ESI);
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + 2;
    } while (sVar4 != 0);
  }
  *(undefined2 *)((int)puVar3 + iVar5 * 2 + 0x10) = 0;
  return;
}

