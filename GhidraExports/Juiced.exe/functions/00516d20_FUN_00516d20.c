// FUN_00516d20 at 00516d20

void FUN_00516d20(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_0075e0f0 != 0) {
    iVar2 = thunk_FUN_0041bf4e();
    if (iVar2 != 0) {
      if (*(int *)(*(int *)(*(int *)(DAT_0075e0f0 + 0x14) + 0x30) + 0x200) == 0) {
        FUN_0051ef90();
        iVar2 = *(int *)(DAT_0075e0f0 + 0x14);
        piVar1 = *(int **)(*(int *)(iVar2 + 0x30) + 2000);
        if (*(float *)(*(int *)(DAT_0075e0f0 + 0x14) + 0x2c) != 0.0) {
          iVar2 = iVar2 + 0x18;
        }
        (**(code **)(*piVar1 + 0xbc))(piVar1,iVar2);
      }
      else {
        iVar2 = FUN_0051ef90();
        if (iVar2 != 0) {
          puVar4 = &uStack_1c;
          (**(code **)**(undefined4 **)(*(int *)(*(int *)(DAT_0075e0f0 + 0x14) + 0x30) + 0x1f8))
                    (&uStack_20,puVar4);
          iVar2 = *(int *)(DAT_0075e0f0 + 0x14);
          iVar3 = iVar2 + 0x18;
          if (*(float *)(iVar2 + 0x2c) == 0.0) {
            iVar3 = iVar2;
          }
          uStack_20 = 0;
          uStack_1c = 0;
          uStack_10 = *(undefined4 *)(iVar3 + 0x10);
          uStack_c = *(undefined4 *)(iVar3 + 0x14);
          piVar1 = *(int **)(*(int *)(*(int *)(DAT_0075e0f0 + 0x14) + 0x30) + 2000);
          puStack_18 = puVar4;
          (**(code **)(*piVar1 + 0xbc))(piVar1,&uStack_20);
          return;
        }
      }
    }
  }
  return;
}

