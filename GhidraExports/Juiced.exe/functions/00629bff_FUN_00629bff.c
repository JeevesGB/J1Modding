// FUN_00629bff at 00629bff

undefined4 FUN_00629bff(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar3 = *param_1;
  iVar1 = *(int *)(iVar3 + 4);
  if (iVar1 < 0) {
LAB_00629c50:
    uVar4 = 0;
  }
  else {
    if (iVar1 < 2) {
      *param_1 = iVar3 + 0x1c;
    }
    else {
      if (((iVar1 < 4) || (iVar1 == 4)) || (iVar1 != 5)) goto LAB_00629c50;
      uVar2 = *(uint *)(iVar3 + 0x14);
      uVar5 = 0;
      *param_1 = iVar3 + 0x18;
      if (uVar2 != 0) {
        do {
          iVar3 = FUN_00629bff(param_1);
          if (iVar3 == 0) goto LAB_00629c50;
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

