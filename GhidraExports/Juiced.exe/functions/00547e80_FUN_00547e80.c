// FUN_00547e80 at 00547e80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00547e80(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *unaff_EDI;
  int *local_8;
  
  iVar3 = unaff_EDI[2];
  unaff_EDI[0x66] = *(int *)(iVar3 + 0x218);
  unaff_EDI[0x67] = *(int *)(iVar3 + 0x214);
  if (*(int *)(iVar3 + 0x21c) != 0) {
    unaff_EDI[0x66] = *(int *)(iVar3 + 0x21c);
    _DAT_0075a2ac = 0x3f666666;
    FUN_00530ad0();
    local_8[5] = unaff_EDI[0x2b];
    local_8[9] = unaff_EDI[0x2c];
    local_8[0xd] = unaff_EDI[0x2d];
    FUN_00534170();
    (**(code **)(*local_8 + 0x60))();
    (**(code **)(*local_8 + 0x18))(0x3f800000);
    (**(code **)(*local_8 + 0x1c))(0x4b189680);
    FUN_0054d670(unaff_EDI,local_8);
    uVar6 = DAT_0079d61c;
    iVar3 = *(int *)(unaff_EDI[2] + 0x188);
    DAT_0079d61c = 3;
    *(undefined4 *)(unaff_EDI[2] + 0x188) = 0x3f800000;
    (**(code **)(*unaff_EDI + 0x38))(local_8);
    DAT_0079d61c = uVar6;
    *(int **)(unaff_EDI[2] + 0x188) = unaff_EDI + 0x2b;
    iVar4 = *(int *)(local_8[1] + 4);
    piVar1 = (int *)(iVar4 + 8 + (int)local_8);
    *piVar1 = *piVar1 + -1;
    uVar5 = *(uint *)(iVar4 + 8 + (int)local_8);
    puVar2 = (undefined4 *)(iVar4 + 4 + (int)local_8);
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
    unaff_EDI[0x66] = iVar3;
    *(undefined4 *)(unaff_EDI[2] + 0x220) = 0;
    return;
  }
  *(undefined4 *)(unaff_EDI[2] + 0x220) = 0;
  return;
}

