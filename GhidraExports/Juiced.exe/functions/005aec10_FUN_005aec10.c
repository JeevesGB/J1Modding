// FUN_005aec10 at 005aec10

void FUN_005aec10(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBX;
  
  puVar2 = *(undefined4 **)(unaff_EBX + 0x104);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + -1;
    uVar3 = puVar2[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 *)(unaff_EBX + 0x104) = 0;
  }
  iVar4 = FUN_005188f0(param_1);
  if (iVar4 == 0) {
    *(undefined4 *)(unaff_EBX + 0x104) = 0;
    return;
  }
  iVar4 = (unaff_EBX + 0xc0) - (int)param_1;
  do {
    cVar1 = *param_1;
    param_1[iVar4] = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return;
}

