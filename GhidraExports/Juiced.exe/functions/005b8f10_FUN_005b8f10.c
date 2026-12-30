// FUN_005b8f10 at 005b8f10

void FUN_005b8f10(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int in_EAX;
  undefined4 uVar5;
  undefined4 *unaff_ESI;
  bool bVar6;
  int unaff_retaddr;
  
  puVar2 = unaff_ESI + 7;
  unaff_ESI[1] = 1;
  *unaff_ESI = &PTR_FUN_006fd760;
  *puVar2 = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  uVar5 = thunk_FUN_0041d08b();
  bVar6 = DAT_0075e840 != 0;
  unaff_ESI[6] = uVar5;
  if (bVar6) {
    FUN_005bb680(param_1);
    if (param_1 != 0) {
      FUN_004f96d0();
      in_EAX = unaff_retaddr;
    }
    uVar5 = FUN_005b9870(in_EAX,&DAT_006f1350);
    unaff_ESI[8] = uVar5;
    (**(code **)(*(int *)*puVar2 + 4))(uVar5);
    (**(code **)(*(int *)*puVar2 + 0x34))(0,0x3f59999a);
    if (param_1 != 0) {
      iVar3 = *(int *)(*(int *)(in_EAX + 4) + 4);
      piVar1 = (int *)(iVar3 + 8 + in_EAX);
      *piVar1 = *piVar1 + -1;
      uVar4 = *(uint *)(iVar3 + 8 + in_EAX);
      puVar2 = (undefined4 *)(iVar3 + 4 + in_EAX);
      if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
        if ((int)uVar4 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    unaff_ESI[2] = 0x3f800000;
    unaff_ESI[3] = 0x3f800000;
    unaff_ESI[4] = 0x41a00000;
    unaff_ESI[5] = 0x42480000;
  }
  return;
}

