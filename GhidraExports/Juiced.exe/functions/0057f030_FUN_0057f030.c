// FUN_0057f030 at 0057f030

undefined4 FUN_0057f030(void)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *unaff_ESI;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piStack_14;
  undefined1 auStack_10 [4];
  undefined1 auStack_c [4];
  undefined1 auStack_8 [8];
  
  piStack_14 = (int *)unaff_ESI[2];
  (**(code **)(*piStack_14 + 0x48))();
  piVar5 = (int *)unaff_ESI[2];
  puVar8 = auStack_10;
  uVar7 = 0;
  puVar6 = (undefined4 *)0x0;
  iVar1 = (**(code **)(*piVar5 + 0x2c))(piVar5,0,0,puVar8,&piStack_14,auStack_8,auStack_c,2);
  if (-1 < iVar1) {
    puVar4 = puVar6;
    for (uVar3 = (uint)piVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = (uint)piVar5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    iVar1 = (**(code **)(*(int *)unaff_ESI[2] + 0x4c))
                      ((int *)unaff_ESI[2],puVar6,piVar5,puVar8,uVar7);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(int *)unaff_ESI[2] + 0x34))((int *)unaff_ESI[2],0);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*(int *)unaff_ESI[2] + 0x30))((int *)unaff_ESI[2],0,0,1);
        if (-1 < iVar1) {
          *(undefined2 *)(unaff_ESI + 6) = 0;
          DVar2 = GetTickCount();
          unaff_ESI[8] = DVar2;
          *unaff_ESI = 1;
          return 1;
        }
      }
    }
  }
  return 0;
}

