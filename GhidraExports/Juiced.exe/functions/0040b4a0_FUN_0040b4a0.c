// FUN_0040b4a0 at 0040b4a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040b4a0(float param_1)

{
  float fVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(in_EAX + 0x20) == 0) {
    iVar3 = FUN_0040b570();
    if (iVar3 == 0) {
      iVar3 = *(int *)(SUB_0075dc74 + 0x50);
      if ((iVar3 != 0) && (*(int *)(in_EAX + 0x24) == 0)) {
        fVar1 = _DAT_007106a0 * *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x58);
        *(undefined4 *)(iVar3 + 0x10) = 0x41a00000;
        *(undefined4 *)(iVar3 + 0x14) = 0x42480000;
        *(float *)(iVar3 + 0xc) = fVar1;
        (**(code **)(**(int **)(iVar3 + 0x20) + 0x10))(*(undefined4 *)(iVar3 + 8));
      }
      if ((((*(int *)(SUB_0075dc74 + 0x3c) != 0) &&
           (*(int *)(*(int *)(SUB_0075dc74 + 0x3c) + 8) != 0)) &&
          (iVar3 = *(int *)(SUB_0075dc74 + 0x48), iVar3 != 0)) &&
         ((*(int *)(iVar3 + 8) != 0 && (*(int *)(iVar3 + 0x10) != 0)))) {
        *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
      }
    }
  }
  else {
    param_1 = *(float *)(in_EAX + 0x1c) - param_1;
    *(float *)(in_EAX + 0x1c) = param_1;
    if (param_1 < 0.0) {
      *(undefined4 *)(in_EAX + 0x20) = 0;
      uVar2 = FUN_0040b300(*(undefined4 *)(in_EAX + 0x10),*(undefined4 *)(in_EAX + 0x14),
                           *(undefined4 *)(in_EAX + 0x18),48000,0,0xf,0xf);
      *(undefined4 *)(in_EAX + 0x28) = uVar2;
      return;
    }
  }
  return;
}

