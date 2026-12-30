// FUN_0057f9c0 at 0057f9c0

int FUN_0057f9c0(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *unaff_ESI;
  undefined4 *puVar6;
  
  iVar3 = unaff_ESI[3];
  iVar5 = *param_1;
  uVar1 = unaff_ESI[4];
  if (iVar3 == 0) {
    return 0;
  }
  switch(*unaff_ESI) {
  case 0:
    puVar2 = _malloc(0x70);
    if (puVar2 == (undefined4 *)0x0) {
LAB_0057fae9:
      FUN_00579ca0();
      return 1;
    }
    puVar6 = puVar2;
    for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *puVar2 = unaff_ESI[7];
    if (*(int *)(iVar5 + 0x434) == 0x201) {
      puVar2[1] = *(undefined4 *)(iVar5 + 0x1bc);
      *(undefined4 *)(iVar5 + 0x1bc) = 0;
    }
    break;
  case 1:
    puVar2 = _malloc(8);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0057fae9;
    *puVar2 = 0;
    puVar2[1] = 0;
    *puVar2 = unaff_ESI[7];
    break;
  case 2:
    puVar2 = _malloc(0x3f0);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0057fae9;
    puVar6 = puVar2;
    for (iVar5 = 0xfc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    *puVar2 = unaff_ESI[7];
    break;
  case 3:
    puVar2 = _malloc(0x10);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0057fae9;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = unaff_ESI[7];
    puVar2[3] = 0;
    break;
  case 4:
    puVar2 = _malloc(4);
    if (puVar2 == (undefined4 *)0x0) goto LAB_0057fae9;
    *puVar2 = 0;
    *puVar2 = unaff_ESI[7];
    iVar3 = FUN_0057be00(iVar3,uVar1,puVar2);
    if (iVar3 != 0) {
      return iVar3;
    }
  default:
    goto LAB_0057fb22;
  }
  iVar3 = FUN_0057be00(iVar3,uVar1,puVar2);
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0057fb22:
  return 0;
}

