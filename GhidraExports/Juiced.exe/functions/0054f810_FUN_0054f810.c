// FUN_0054f810 at 0054f810

void FUN_0054f810(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_ESI;
  uint uVar4;
  
  if (((unaff_ESI[1] - *unaff_ESI & 0xfffffffcU) != 0) &&
     ((DAT_0079c9d0 - DAT_0079c9cc & 0xfffffffcU) != 0)) {
    iVar2 = unaff_ESI[4];
    iVar3 = *(int *)(iVar2 + 8);
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 4);
      *piVar1 = *piVar1 + 1;
      param_1 = *(undefined4 **)(iVar2 + 8);
    }
    (**(code **)(*(int *)param_1[500] + 0xe4))((int *)param_1[500],7,1);
    uVar4 = 0;
    if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
      do {
        FUN_00541b30();
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
    }
    FUN_00540910(*(undefined4 *)*unaff_ESI);
    param_1[1] = param_1[1] + -1;
    uVar4 = param_1[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*param_1)(0);
        return;
      }
      (**(code **)*param_1)(1);
    }
  }
  return;
}

