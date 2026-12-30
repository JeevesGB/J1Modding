// FUN_0048feb9 at 0048feb9

void __fastcall FUN_0048feb9(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int unaff_EBP;
  undefined4 *puVar5;
  
  uVar3 = DAT_0075e0a8;
  *(undefined4 *)(unaff_EBP + 0x3c) = param_2;
  puVar5 = (undefined4 *)(unaff_EBP + 0xd0);
  *(undefined4 *)(unaff_EBP + 0x108) = 0;
  FUN_00503590(uVar3,puVar5);
  (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
  (**(code **)(*(int *)*puVar5 + 4))();
  puVar5 = (undefined4 *)(unaff_EBP + 0xd8);
  FUN_00503590(DAT_0075e0a8,puVar5);
  (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
  (**(code **)(*(int *)*puVar5 + 4))();
  puVar5 = (undefined4 *)(unaff_EBP + 0xdc);
  FUN_00503590(DAT_0075e0a8,puVar5);
  (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
  (**(code **)(*(int *)*puVar5 + 4))();
  puVar5 = (undefined4 *)(unaff_EBP + 0xd4);
  FUN_00503590(DAT_0075e0a8,puVar5);
  (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
  (**(code **)(*(int *)*puVar5 + 4))();
  puVar5 = (undefined4 *)(unaff_EBP + 0xe0);
  FUN_00503590(DAT_0075e0a8,puVar5);
  (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
  (**(code **)(*(int *)*puVar5 + 4))();
  bVar2 = true;
  uVar4 = 0;
  puVar5 = (undefined4 *)(unaff_EBP + 0xac);
  do {
    if ((**(int **)(SUB_0075dc74 + 0x6c) == 3) && ((uVar4 == 0 || (uVar4 == 0x9c)))) {
      bVar2 = false;
    }
    else if (bVar2) {
      puVar1 = puVar5 + -5;
      FUN_00503590(DAT_0075e0a8,puVar1);
      (**(code **)(*(int *)*puVar1 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
      (**(code **)(*(int *)*puVar1 + 4))();
      (**(code **)(*(int *)*puVar1 + 0xc))(0,0x3f800000);
      FUN_00503590(DAT_0075e0a8,puVar5);
      (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
      (**(code **)(*(int *)*puVar5 + 4))();
      (**(code **)(*(int *)*puVar5 + 0xc))(0,0x3f800000);
      puVar1 = puVar5 + -0xb;
      FUN_00503590(DAT_0075e0a8,puVar1);
      (**(code **)(*(int *)*puVar1 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
      (**(code **)(*(int *)*puVar1 + 4))();
    }
    *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x234 + uVar4) = 1;
    uVar4 = uVar4 + 0x9c;
    puVar5 = puVar5 + 1;
  } while (uVar4 < 0x270);
  if (bVar2) {
    puVar5 = (undefined4 *)(unaff_EBP + 0xa8);
    FUN_00503590(DAT_0075e0a8,puVar5);
    (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
    (**(code **)(*(int *)*puVar5 + 4))();
    (**(code **)(*(int *)*puVar5 + 0xc))(0,0x3f800000);
    puVar5 = (undefined4 *)(unaff_EBP + 0xcc);
    FUN_00503590(DAT_0075e0a8,puVar5);
    (**(code **)(*(int *)*puVar5 + 8))(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0xc));
    (**(code **)(*(int *)*puVar5 + 4))();
    (**(code **)(*(int *)*puVar5 + 0xc))(0,0x3f800000);
  }
  return;
}

