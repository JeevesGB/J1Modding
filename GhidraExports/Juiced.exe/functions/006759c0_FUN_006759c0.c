// FUN_006759c0 at 006759c0

void FUN_006759c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  
  iVar3 = param_1;
  iVar1 = *(int *)(param_1 + 0x164);
  if ((*(int *)(param_1 + 0xb4) == 0) &&
     (piVar4 = (int *)(param_1 + 0xfc), param_1 = 0, 0 < *piVar4)) {
    piVar4 = (int *)(iVar3 + 0x100);
    do {
      iVar2 = *piVar4;
      if (*(int *)(iVar3 + 0xec) == 0) {
        FUN_00674d40(*(undefined4 *)(iVar2 + 0x14));
        uVar5 = *(undefined4 *)(iVar2 + 0x18);
LAB_00675a3a:
        FUN_00674d40(uVar5);
      }
      else {
        if (*(int *)(iVar3 + 0x144) != 0) {
          uVar5 = *(undefined4 *)(iVar2 + 0x18);
          goto LAB_00675a3a;
        }
        if (*(int *)(iVar3 + 0x14c) == 0) {
          uVar5 = *(undefined4 *)(iVar2 + 0x14);
          goto LAB_00675a3a;
        }
      }
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 1;
    } while (param_1 < *(int *)(iVar3 + 0xfc));
  }
  if (*(int *)(iVar3 + 200) != *(int *)(iVar1 + 0x1c)) {
    FUN_00674ed0();
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar3 + 200);
  }
  FUN_00675180();
  return;
}

