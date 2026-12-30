// FUN_0050c900 at 0050c900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0050c900(int param_1,int param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  uint uVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
  
  unaff_ESI[2] = param_2;
  unaff_ESI[3] = unaff_EDI;
  unaff_ESI[4] = unaff_EDI;
  unaff_ESI[5] = unaff_EDI;
  unaff_ESI[7] = unaff_EDI;
  unaff_ESI[8] = unaff_EDI;
  unaff_ESI[9] = unaff_EDI;
  unaff_ESI[0xb] = unaff_EDI;
  unaff_ESI[0xc] = unaff_EDI;
  unaff_ESI[0xd] = unaff_EDI;
  unaff_ESI[0xf] = unaff_EDI;
  *unaff_ESI = &PTR_FUN_006f6540;
  unaff_ESI[0x10] = in_EAX;
  unaff_ESI[0x11] = unaff_EBX;
  unaff_ESI[0x12] = param_1;
  unaff_ESI[0x13] = unaff_EDI;
  unaff_ESI[0x14] = *(undefined4 *)(in_EAX + 0x11c);
  unaff_ESI[0x16] = unaff_EDI;
  unaff_ESI[0xf] = unaff_EDI;
  if (((*(int **)(in_EAX + 0x13c) != unaff_EDI) && (*(int **)(param_1 + 0x80) != unaff_EDI)) &&
     (*(int *)(in_EAX + 0x138) == param_2)) {
    puVar1 = *(undefined4 **)(in_EAX + 0x140);
    uVar2 = _rand();
    piVar3 = (int *)FUN_005b9540(*puVar1,puVar1[1] + uVar2 % (uint)puVar1[2]);
    unaff_ESI[0x13] = piVar3;
    if (piVar3 != unaff_EDI) {
      (**(code **)(*piVar3 + 0x34))(*(undefined4 *)(unaff_ESI[0x10] + 0x120));
      (**(code **)(*(int *)unaff_ESI[0x13] + 0x18))(unaff_ESI[1]);
      (**(code **)(*(int *)unaff_ESI[0x13] + 0x40))(*(undefined4 *)(unaff_ESI[0x10] + 0x134));
      (**(code **)(*(int *)unaff_ESI[0x13] + 0x28))(*(undefined4 *)(unaff_ESI[0x10] + 0x138));
      unaff_ESI[0x14] = *(undefined4 *)(unaff_ESI[0x10] + 0x11c);
      (**(code **)(*(int *)unaff_ESI[0x13] + 100))(0xffffffff);
      (**(code **)(*(int *)unaff_ESI[0x13] + 0x2c))(*(undefined4 *)(unaff_ESI[0x10] + 0x124));
      (**(code **)(*(int *)unaff_ESI[0x13] + 8))();
      _DAT_0075e0cc = _DAT_0075e0cc + 1.0;
    }
  }
  return;
}

