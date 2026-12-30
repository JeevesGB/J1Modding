// FUN_005f8b5b at 005f8b5b

undefined4 __thiscall FUN_005f8b5b(int param_1,undefined4 *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  iVar3 = FUN_005f8549(*param_2);
  piVar1 = (int *)(param_1 + 0x6c + iVar3 * 4);
  iVar3 = *piVar1;
  do {
    if (iVar3 == 0) {
LAB_005f8c03:
      param_2[3] = *piVar1;
      *piVar1 = (int)param_2;
      return 0;
    }
    pbVar4 = *(byte **)*piVar1;
    pbVar5 = (byte *)*param_2;
    do {
      bVar2 = *pbVar5;
      bVar6 = bVar2 < *pbVar4;
      if (bVar2 != *pbVar4) {
LAB_005f8ba8:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_005f8bad;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar6 = bVar2 < pbVar4[1];
      if (bVar2 != pbVar4[1]) goto LAB_005f8ba8;
      pbVar5 = pbVar5 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar2 != 0);
    iVar3 = 0;
LAB_005f8bad:
    if (iVar3 < 0) goto LAB_005f8c03;
    if (iVar3 == 0) {
      iVar3 = FUN_005f8580(*piVar1,param_2);
      if (iVar3 == 0) {
        FUN_005fb49d(param_1 + 0x18,param_1 + 0x278,0x5ef,"\'%s\' : macro redefinition",*param_2);
      }
      iVar3 = *piVar1;
      *piVar1 = *(int *)(iVar3 + 0xc);
      *(undefined4 *)(iVar3 + 0xc) = 0;
      FUN_005f89e1(1);
      goto LAB_005f8c03;
    }
    piVar1 = (undefined4 *)*piVar1 + 3;
    iVar3 = *piVar1;
  } while( true );
}

