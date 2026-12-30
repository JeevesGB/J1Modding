// FUN_005a8b90 at 005a8b90

void FUN_005a8b90(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x9c) + 8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = (int *)(*(int *)(puVar2[1] + 4) + 8 + (int)puVar2);
    *piVar1 = *piVar1 + 1;
  }
  FUN_004f96d0(*(undefined4 *)(param_1 + 0x70),"textures",&param_1,0);
  FUN_0050fbb0();
  iVar4 = FUN_0050fc10(unaff_EBX,puVar2);
  if (iVar4 == 0) {
    *puVar2 = 0;
  }
  FUN_0050fbb0();
  puVar2 = (undefined4 *)(*(int *)(*(int *)(unaff_EBP + 4) + 4) + 4 + unaff_EBP);
  puVar2[1] = puVar2[1] + -1;
  uVar3 = puVar2[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  iVar4 = *(int *)(*(int *)(unaff_EDI + 4) + 4);
  piVar1 = (int *)(iVar4 + 8 + unaff_EDI);
  *piVar1 = *piVar1 + -1;
  puVar2 = (undefined4 *)(iVar4 + 4 + unaff_EDI);
  uVar3 = puVar2[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar2)(0);
      return;
    }
    (**(code **)*puVar2)(1);
  }
  return;
}

