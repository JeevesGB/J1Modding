// FUN_0054f640 at 0054f640

void FUN_0054f640(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBP;
  int *unaff_EDI;
  int *piVar4;
  
  if (((param_1[1] - *param_1 & 0xfffffffcU) != 0) &&
     ((DAT_0079c9d0 - DAT_0079c9cc & 0xfffffffcU) != 0)) {
    iVar2 = param_1[4];
    iVar1 = *(int *)(iVar2 + 8);
    piVar4 = param_1;
    if (iVar1 != 0) {
      piVar4 = (int *)(iVar1 + 4);
      *piVar4 = *piVar4 + 1;
      piVar4 = *(int **)(iVar2 + 8);
    }
    (**(code **)(*(int *)piVar4[500] + 0xe4))((int *)piVar4[500],7,0);
    uVar3 = 0;
    if (param_1[1] - *param_1 >> 2 != 0) {
      do {
        FUN_005404a0();
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(param_1[1] - *param_1 >> 2));
    }
    if (DAT_0075e180 == 0) {
      iVar2 = *param_1;
      uVar3 = 0;
      if (param_1[1] - iVar2 >> 2 != 0) {
        do {
          iVar2 = *(int *)(iVar2 + uVar3 * 4);
          *(undefined4 *)(iVar2 + 0xec + *(int *)(*(int *)(iVar2 + 0xa8) + 0x15c) * 4) = 0x3f800000;
          iVar2 = *param_1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(param_1[1] - iVar2 >> 2));
      }
    }
    else {
      FUN_005405d0();
      uVar3 = 0;
      if (param_1[1] - *param_1 >> 2 != 0) {
        do {
          FUN_005406a0(unaff_EBP);
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)(param_1[1] - *param_1 >> 2));
      }
      (**(code **)(*(int *)piVar4[500] + 0xe4))((int *)piVar4[500],0xe,1);
      (**(code **)(*(int *)piVar4[500] + 0xe4))((int *)piVar4[500],0xa8,0xf);
    }
    uVar3 = 0;
    if (param_1[1] - *param_1 >> 2 != 0) {
      do {
        FUN_00541640();
        uVar3 = uVar3 + 1;
        piVar4 = unaff_EDI;
      } while (uVar3 < (uint)(param_1[1] - *param_1 >> 2));
    }
    (**(code **)(*(int *)piVar4[500] + 0xe4))((int *)piVar4[500],7,1);
    FUN_00540910(*(undefined4 *)*param_1);
    piVar4[1] = piVar4[1] + -1;
    uVar3 = piVar4[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*piVar4)(0);
        return;
      }
      (**(code **)*piVar4)(1);
    }
  }
  return;
}

