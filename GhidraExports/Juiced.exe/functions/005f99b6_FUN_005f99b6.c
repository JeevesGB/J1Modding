// FUN_005f99b6 at 005f99b6

int __thiscall FUN_005f99b6(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  
  iVar2 = FUN_004eea60(0x14);
  if (iVar2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = FUN_005f7249(param_2,0,0);
  }
  if (param_2 != 0) {
    if (((param_3 != (int *)0x0) &&
        (pcVar6 = (char *)**(undefined4 **)(param_1 + 0x26c),
        pcVar6 < (char *)(*(undefined4 **)(param_1 + 0x26c))[1])) && (*pcVar6 == '(')) {
      param_3 = (int *)(param_2 + 4);
      iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
      if (iVar2 < 0) goto LAB_005f9c44;
      do {
        iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
        if (iVar2 < 0) goto LAB_005f9c44;
        if (*(int *)(param_1 + 0x278) != 9) goto LAB_005f9b4a;
        for (iVar2 = *(int *)(param_2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
          pbVar5 = *(byte **)(iVar2 + 0x18);
          pbVar8 = *(byte **)(param_1 + 0x280);
          do {
            bVar1 = *pbVar8;
            bVar11 = bVar1 < *pbVar5;
            if (bVar1 != *pbVar5) {
LAB_005f9a92:
              iVar4 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_005f9a97;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar8[1];
            bVar11 = bVar1 < pbVar5[1];
            if (bVar1 != pbVar5[1]) goto LAB_005f9a92;
            pbVar8 = pbVar8 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_005f9a97:
          if (iVar4 == 0) {
            FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,0x5e7,"duplicate macro parameter \'%s\'",
                         *(undefined4 *)(param_1 + 0x280));
            break;
          }
        }
        iVar2 = FUN_005f890c(0x30);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_00648628(param_1 + 0x278);
        }
        *param_3 = iVar2;
        if (iVar2 == 0) goto LAB_005f9c20;
        param_3 = (int *)(iVar2 + 0xc);
        iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
        if (iVar2 < 0) goto LAB_005f9c44;
        if (*(int *)(param_1 + 0x278) != 1) goto LAB_005f9b4a;
        iVar2 = 2;
        bVar11 = true;
        pcVar6 = ",";
        pcVar9 = (char *)(param_1 + 0x280);
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar11 = *pcVar6 == *pcVar9;
          pcVar6 = pcVar6 + 1;
          pcVar9 = pcVar9 + 1;
        } while (bVar11);
      } while (bVar11);
      iVar2 = 2;
      bVar11 = true;
      pcVar6 = ")";
      pcVar9 = (char *)(param_1 + 0x280);
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar11 = *pcVar6 == *pcVar9;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
LAB_005f9b4a:
        iVar2 = *(int *)(param_1 + 0x278);
        if ((iVar2 == 0xc) || (iVar2 == 0xd)) {
          *(undefined4 *)(param_1 + 0x40) = 1;
        }
        FUN_005fb62b(0x5dc,(int *)(param_1 + 0x278));
        *(undefined4 *)(param_1 + 0x44) = 1;
        iVar2 = -0x7fffbffb;
        goto LAB_005f9c44;
      }
    }
    piVar3 = (int *)(param_2 + 8);
    while( true ) {
      iVar2 = *(int *)(param_1 + 100);
      if (iVar2 == 0) {
        iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
        if (iVar2 < 0) goto LAB_005f9c44;
      }
      else {
        puVar7 = (undefined4 *)(iVar2 + 0x10);
        puVar10 = (undefined4 *)(param_1 + 0x278);
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar10 = puVar10 + 1;
        }
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(iVar2 + 0xc) = 0;
        *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x18);
        *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x1c);
      }
      if ((*(int *)(param_1 + 0x278) == 0xc) || (*(int *)(param_1 + 0x278) == 0xd)) {
        *(undefined4 *)(param_1 + 0x40) = 1;
        iVar2 = FUN_005f8b5b(param_2);
        if (-1 < iVar2) {
          param_2 = 0;
          iVar2 = 0;
        }
        goto LAB_005f9c44;
      }
      iVar2 = FUN_005f890c(0x30);
      if (iVar2 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00648628(param_1 + 0x278);
      }
      *piVar3 = iVar2;
      if (iVar2 == 0) break;
      piVar3 = (int *)(iVar2 + 0xc);
    }
  }
LAB_005f9c20:
  iVar2 = -0x7ff8fff2;
LAB_005f9c44:
  if (param_2 != 0) {
    FUN_005f89e1(1);
  }
  return iVar2;
}

