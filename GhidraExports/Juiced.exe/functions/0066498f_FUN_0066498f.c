// FUN_0066498f at 0066498f

int __fastcall FUN_0066498f(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar3 = 0;
  uVar1 = FUN_004eea60(*(int *)(param_1 + 0xc) << 2);
  *(undefined4 *)(param_1 + 0x2b4) = uVar1;
  iVar2 = FUN_004eea60(*(int *)(param_1 + 8) << 2);
  *(int *)(param_1 + 0x2b8) = iVar2;
  if ((*(int *)(param_1 + 0x2b4) == 0) || (iVar2 == 0)) {
LAB_00664a7d:
    iVar3 = -0x7ff8fff2;
  }
  else {
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        iVar2 = FUN_0064a88c(0x74);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0064a3f2();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x2b4) + uVar4 * 4) = uVar1;
        if (*(int *)(*(int *)(param_1 + 0x2b4) + uVar4 * 4) == 0) goto LAB_00664a7d;
        iVar3 = FUN_0064ab36(*(undefined4 *)(*(int *)(param_1 + 0x18) + uVar4 * 4));
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 0xc));
    }
    uVar4 = 0;
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar2 = FUN_0064adea(0x80);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0068bf5c();
        }
        *(undefined4 *)(*(int *)(param_1 + 0x2b8) + uVar4 * 4) = uVar1;
        if (*(int *)(*(int *)(param_1 + 0x2b8) + uVar4 * 4) == 0) goto LAB_00664a7d;
        iVar3 = FUN_0064acd9(*(undefined4 *)(*(int *)(param_1 + 0x14) + uVar4 * 4));
        if (iVar3 < 0) {
          return iVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_1 + 8));
    }
    *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 8);
  }
  return iVar3;
}

