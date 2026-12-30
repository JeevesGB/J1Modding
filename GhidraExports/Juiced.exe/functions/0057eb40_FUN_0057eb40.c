// FUN_0057eb40 at 0057eb40

bool FUN_0057eb40(int param_1)

{
  int *piVar1;
  ulonglong uVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  undefined2 extraout_var;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puStack_28;
  int iStack_1c;
  undefined1 local_10 [8];
  undefined1 auStack_8 [4];
  undefined4 local_4;
  
  piVar1 = *(int **)(param_1 + 0x58);
  if (*piVar1 == 0) {
    return true;
  }
  puStack_28 = &local_4;
  iVar3 = (**(code **)(*(int *)piVar1[2] + 0x10))((int *)piVar1[2],local_10);
  if (-1 < iVar3) {
    iVar7 = iStack_1c - iStack_1c % (int)DAT_007a32e8;
    iVar3 = piVar1[5];
    uVar6 = (uint)((piVar1[3] - iVar3) + iVar7) % (uint)piVar1[3];
    piVar1[5] = iVar7;
    DVar4 = GetTickCount();
    iVar5 = piVar1[8];
    piVar1[8] = DVar4;
    iVar5 = (DVar4 - iVar5) + ((iVar7 - (uVar6 * 1000) / 16000) - iStack_1c);
    if ((int)((uint)(piVar1[4] * 1000) / 16000) <= iVar5) {
      uVar8 = (uint)(piVar1[3] * 1000) / 16000;
      iVar7 = iVar5 % (int)uVar8;
      if (iVar7 < (int)(uVar8 / 2)) {
        iVar7 = -iVar7;
      }
      else {
        iVar7 = uVar8 - iVar7;
      }
      *(short *)(piVar1 + 6) =
           (short)piVar1[6] +
           (short)((uint)piVar1[3] / DAT_007a32e8) * (short)((iVar5 + iVar7) / (int)uVar8);
    }
    if (uVar6 != 0) {
      iVar3 = (**(code **)(*(int *)piVar1[2] + 0x2c))((int *)piVar1[2],iVar3,uVar6,&puStack_28);
      if (-1 < iVar3) {
        uVar2 = ZEXT48(&stack0xffffffdc) / (ulonglong)DAT_007a32e8;
        iVar3 = (int)uVar2;
        iVar5 = FUN_00580780(piVar1[7],CONCAT22(extraout_var,(short)piVar1[6]),&stack0xffffffe0);
        if (iVar5 == 0) {
          puVar9 = (undefined4 *)&stack0xffffffe0;
          for (uVar6 = (uint)&stack0xffffffdc >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
          for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined1 *)puVar9 = 0;
            puVar9 = (undefined4 *)((int)puVar9 + 1);
          }
        }
        if ((*(int *)(param_1 + 0x54) != 0) && (iVar5 = 0, 0 < iVar3)) {
          do {
            (**(code **)(param_1 + 0x54))
                      (param_1,(undefined1 *)((int)&stack0xffffffe0 + DAT_007a32f0 * iVar5 * 2),
                       (short)piVar1[6] + (short)iVar5);
            iVar5 = iVar5 + 1;
          } while (iVar5 < iVar3);
        }
        *(short *)(piVar1 + 6) = (short)piVar1[6] + (short)uVar2;
        if (puStack_28 != (undefined4 *)0x0) {
          uVar2 = ZEXT48(auStack_8) / (ulonglong)DAT_007a32e8;
          iVar3 = (int)uVar2;
          iVar5 = FUN_00580780(piVar1[7],(short)piVar1[6],puStack_28);
          if (iVar5 == 0) {
            puVar9 = puStack_28;
            for (uVar6 = (uint)auStack_8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar9 = 0;
              puVar9 = puVar9 + 1;
            }
            for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
              *(undefined1 *)puVar9 = 0;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
          }
          if ((*(int *)(param_1 + 0x54) != 0) && (iVar5 = 0, 0 < iVar3)) {
            do {
              (**(code **)(param_1 + 0x54))
                        (param_1,(undefined1 *)((int)puStack_28 + DAT_007a32f0 * iVar5 * 2),
                         (short)piVar1[6] + (short)iVar5);
              iVar5 = iVar5 + 1;
            } while (iVar5 < iVar3);
          }
          *(short *)(piVar1 + 6) = (short)piVar1[6] + (short)uVar2;
        }
        iVar3 = (**(code **)(*(int *)piVar1[2] + 0x4c))
                          ((int *)piVar1[2],&stack0xffffffe0,&stack0xffffffdc,puStack_28,auStack_8);
        return -1 < iVar3;
      }
      return false;
    }
    return true;
  }
  return false;
}

