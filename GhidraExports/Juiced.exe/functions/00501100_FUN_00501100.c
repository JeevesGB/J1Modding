// FUN_00501100 at 00501100

void __fastcall FUN_00501100(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 8);
  if (iVar5 != *(int *)(param_1 + 0xc)) {
    do {
      iVar6 = *(int *)(iVar5 + 0x20);
      iVar3 = *(int *)(*(int *)(iVar6 + 4) + 4);
      piVar1 = (int *)(iVar3 + 8 + iVar6);
      *piVar1 = *piVar1 + -1;
      puVar2 = (undefined4 *)(iVar3 + 4 + iVar6);
      uVar4 = puVar2[1];
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
      iVar6 = *(int *)(iVar5 + 0xc);
      if (iVar6 == 0) {
        iVar6 = *(int *)(iVar5 + 4);
        if (iVar5 == *(int *)(iVar6 + 0xc)) {
          do {
            iVar5 = iVar6;
            iVar6 = *(int *)(iVar5 + 4);
          } while (iVar5 == *(int *)(iVar6 + 0xc));
        }
        if (*(int *)(iVar5 + 0xc) != iVar6) {
          iVar5 = iVar6;
        }
      }
      else {
        for (iVar3 = *(int *)(iVar6 + 8); iVar5 = iVar6, iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
          iVar6 = iVar3;
        }
      }
    } while (iVar5 != *(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004fd820(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    *(int *)(*(int *)(param_1 + 0xc) + 8) = *(int *)(param_1 + 0xc);
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
    *(int *)(*(int *)(param_1 + 0xc) + 0xc) = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}

