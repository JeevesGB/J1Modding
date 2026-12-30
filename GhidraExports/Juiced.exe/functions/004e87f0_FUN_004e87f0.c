// FUN_004e87f0 at 004e87f0

void FUN_004e87f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  puVar3 = (undefined4 *)thunk_FUN_01058cd0();
  iVar4 = DAT_007691a4;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *(undefined4 *)(DAT_007691a4 + -0xc);
    puVar3[1] = *(undefined4 *)(iVar4 + -8);
    puVar3[2] = *(undefined4 *)(iVar4 + -4);
    DAT_007691a4 = DAT_007691a4 + -0xc;
  }
  iVar4 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  uVar5 = 0;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      if (*(int *)(iVar4 + DAT_007691b0) == *(int *)(param_1 + 4)) {
        iVar1 = *(int *)(iVar4 + 0xf0 + DAT_007691b0);
        if (iVar1 != 0) {
          if (((DAT_0075df6c != 0) && (*(int *)(DAT_0075df6c + 0xc) != 0)) &&
             (*(int *)(*(int *)(iVar1 + 0x494) + 0x110) != 1)) {
            *(undefined4 *)(DAT_00727c20 + 0xac) = 1;
          }
          iVar1 = *(int *)(iVar4 + 0xf0 + DAT_007691b0);
          *(undefined4 *)(iVar1 + 0x4e8) = 1;
          *(undefined4 *)(iVar1 + 0x4ec) = 0;
        }
        if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
          if (DAT_007691e0 != DAT_007691e4) {
            *DAT_007691e0 = 0;
            DAT_007691e4 = DAT_007691e0;
          }
          if (*(int *)(iVar4 + 0xbc + DAT_007691b0) != 0) {
            FUN_0042e410();
          }
          FUN_0042e410();
          FUN_0042e410();
          FUN_00456200(&DAT_007691e0,0x40000000);
        }
        if (*(int *)(DAT_007691b0 + iVar4 + 0xbc) == 0) {
          *(undefined4 *)(DAT_007691b0 + iVar4 + 0xdc) = 1;
          piVar2 = DAT_0075e024;
          bVar6 = DAT_0075e024 != (int *)0x0;
          *(undefined4 *)(iVar4 + 0xec + DAT_007691b0) = *(undefined4 *)(param_1 + 8);
          if (bVar6) {
            (**(code **)(*piVar2 + 0x28))(*(undefined4 *)(iVar4 + 0xc + DAT_007691b0));
          }
          FUN_004e6630();
          goto LAB_004e89b0;
        }
        thunk_FUN_004e7cf7();
      }
      else {
LAB_004e89b0:
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x208;
      }
    } while (uVar5 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208));
  }
  FUN_004e8220();
  return;
}

