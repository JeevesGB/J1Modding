// FUN_005c2e30 at 005c2e30

undefined4 __fastcall FUN_005c2e30(int *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar5;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  uStack00000004 = 0;
  uStack00000008 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x34))();
  puVar9 = &stack0x00000010;
  puVar8 = (undefined1 *)&stack0x00000004;
  uVar7 = **(undefined4 **)(unaff_EBX + 0xc);
  puVar6 = (undefined4 *)0x0;
  iVar2 = (**(code **)(*piVar1 + 0x2c))
                    (piVar1,0,uVar7,puVar8,puVar9,&stack0x00000008,&stack0x0000000c,0);
  if (-1 < iVar2) {
    if (puVar6 != (undefined4 *)0x0) {
      uVar4 = **(uint **)(unaff_EBX + 0xc);
      puVar5 = puVar6;
      for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar5 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)unaff_ESI;
        unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
    }
    piVar1 = (int *)(**(code **)(**(int **)(unaff_EBX + 0x14) + 0x34))();
    iVar2 = (**(code **)(*piVar1 + 0x4c))(piVar1,puVar6,puVar9,uVar7,puVar8);
    if (iVar2 < 0) {
      return 1;
    }
  }
  return 0;
}

