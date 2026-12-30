// FUN_00540917 at 00540917

void __fastcall FUN_00540917(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  uint uVar6;
  
  uVar6 = 0;
  iVar5 = DAT_0079c9cc;
  if (param_2 - DAT_0079c9cc >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar5 + uVar6 * 4);
      if (piVar1[8] != 0) {
        piVar4 = (int *)*piVar1;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0x30))(piVar4);
          piVar1[8] = 0;
        }
        iVar5 = DAT_0075e16c;
        if (DAT_0075e16c != DAT_0075e124) {
          piVar4 = *(int **)(*(int *)(DAT_0075e16c + 0xc) + 2000);
          (**(code **)(*piVar4 + 0x15c))(piVar4,*(undefined4 *)(DAT_0075e16c + 8));
          DAT_0075e124 = iVar5;
        }
        FUN_00523a10();
        if (DAT_0075e180 == 0) {
          piVar4 = *(int **)(*(int *)(param_4 + 0xa8) + 2000);
        }
        else {
          piVar4 = *(int **)(*(int *)(param_4 + 0xa8) + 2000);
        }
        (**(code **)(*piVar4 + 0xe4))(piVar4,7,DAT_0075e180 == 0);
        piVar4 = *(int **)(*(int *)(unaff_EBX + 0xa8) + 2000);
        uVar2 = *DAT_0075e178;
        uVar3 = piVar1[4];
        (**(code **)(*piVar4 + 400))(piVar4,0,*piVar1,0,piVar1[3]);
        (**(code **)(*piVar4 + 0x1a0))(piVar4,uVar2);
        (**(code **)(*piVar4 + 0x148))(piVar4,4,0,0,uVar3,0,(uVar3 >> 2) * 2);
        iVar5 = DAT_0079c9cc;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(DAT_0079c9d0 - iVar5 >> 2));
  }
  piVar1 = *(int **)(*(int *)(param_4 + 0xa8) + 2000);
  (**(code **)(*piVar1 + 0xe4))(piVar1,7,1);
  return;
}

