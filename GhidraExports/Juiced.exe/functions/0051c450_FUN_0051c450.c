// FUN_0051c450 at 0051c450

void __thiscall FUN_0051c450(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_EBP;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  undefined4 *puVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = *(undefined4 *)(param_1 + 0xc);
  uStack_10 = 0;
  uStack_18 = *(undefined4 *)(param_1 + 0x24);
  uStack_1c = *(undefined4 *)(param_1 + 0x20);
  uStack_20 = *(undefined4 *)(param_1 + 0x1c);
  uStack_24 = *(undefined4 *)(param_1 + 0x18);
  uStack_28 = *(undefined4 *)(param_1 + 0x14);
  uStack_2c = *(undefined4 *)(param_1 + 0x10);
  (**(code **)(*param_2 + 0x5c))(param_2);
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
    uStack_20 = *(undefined4 *)(iVar2 + 4);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x4c))
                  ((int *)**(undefined4 **)(param_1 + 0xc),uVar3,&uStack_2c,0);
        puVar4 = unaff_EBP;
        puVar5 = unaff_EDI;
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar5 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        }
        for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
          *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x50))
                  ((int *)**(undefined4 **)(param_1 + 0xc),uVar3);
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 0x18));
    }
    piVar1 = (int *)(*(int *)(param_1 + 8) + 0xc);
    *piVar1 = *piVar1 + -1;
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0xc) + 0x24))
              ((int *)**(undefined4 **)(param_1 + 0xc));
  }
  return;
}

