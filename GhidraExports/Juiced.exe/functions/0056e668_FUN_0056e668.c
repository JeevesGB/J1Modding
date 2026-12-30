// FUN_0056e668 at 0056e668

void __fastcall
FUN_0056e668(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5,
            uint param_6)

{
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  int unaff_EBX;
  uint uVar3;
  uint unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uVar1 = in_EAX & 0x3f;
  *(uint *)(unaff_EBX + 0x10) = param_2;
  if (param_2 < unaff_ESI) {
    *(int *)(unaff_EBX + 0x14) = *(int *)(unaff_EBX + 0x14) + 1;
  }
  *(int *)(unaff_EBX + 0x14) = *(int *)(unaff_EBX + 0x14) + (param_1 >> 0x1d);
  uVar3 = -uVar1 + 0x40;
  if (param_1 < uVar3) {
    uVar3 = 0;
    param_6 = param_1;
  }
  else {
    puVar4 = param_5;
    puVar5 = (undefined4 *)(uVar1 + 0x18 + unaff_EBX);
    for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    for (uVar2 = uVar3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
    FUN_0056e7e0();
    for (uVar1 = -uVar1 + 0x7f; uVar1 < param_6; uVar1 = uVar1 + 0x40) {
      FUN_0056e7e0();
      uVar3 = uVar3 + 0x40;
    }
    uVar1 = 0;
  }
  puVar4 = (undefined4 *)(uVar3 + (int)param_5);
  puVar5 = (undefined4 *)(uVar1 + 0x18 + unaff_EBX);
  for (uVar2 = param_6 - uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar1 = param_6 - uVar3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  return;
}

