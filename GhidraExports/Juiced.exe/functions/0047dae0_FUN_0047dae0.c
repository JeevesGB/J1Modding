// FUN_0047dae0 at 0047dae0

void FUN_0047dae0(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_EBX;
  
  piVar3 = DAT_0075e024;
  if (*(int *)(unaff_EBX + 0x14) != 0) {
    if ((DAT_0075e024 != (int *)0x0) && (DAT_0075e020 != (int *)0x0)) {
      piVar1 = DAT_0075e020 + 5;
      if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        (**(code **)(*DAT_0075e020 + 0x2c))(*(undefined4 *)*piVar1);
        uVar4 = *(undefined4 *)*piVar1;
      }
      (**(code **)(*piVar3 + 0x70))(uVar4);
    }
    iVar2 = *(int *)(unaff_EBX + 0xc);
    *(undefined4 *)(unaff_EBX + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0xec) = 0;
    *(undefined4 *)(iVar2 + 0xf0) = 0;
    *(undefined4 *)(unaff_EBX + 0x14) = 0;
  }
  return;
}

