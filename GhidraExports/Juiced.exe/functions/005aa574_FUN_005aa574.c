// FUN_005aa574 at 005aa574

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_005aa574(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,uint param_5,
            undefined4 param_6,undefined1 param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int unaff_EBP;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (*(int *)(unaff_EBP + 0x20) != 0) {
    iVar3 = FUN_005ca650(*(undefined4 *)(unaff_EBP + 8),"windows\\");
    piVar2 = DAT_0075e77c;
    pcVar4 = (char *)(iVar3 + 8);
    pcVar6 = pcVar4;
    do {
      cVar1 = *pcVar6;
      pcVar6[(int)(&stack0x00000094 + -(int)pcVar4)] = cVar1;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    *pcVar4 = '\0';
    uVar5 = (**(code **)(*piVar2 + 8))();
    switch(uVar5) {
    case 1:
      uVar5 = *(undefined4 *)(unaff_EBP + 8);
      pcVar6 = "%sfrench\\%s.fra";
      break;
    case 2:
      uVar5 = *(undefined4 *)(unaff_EBP + 8);
      pcVar6 = "%sgerman\\%s.ger";
      break;
    case 3:
      uVar5 = *(undefined4 *)(unaff_EBP + 8);
      pcVar6 = "%sitalian\\%s.ita";
      break;
    case 4:
      uVar5 = *(undefined4 *)(unaff_EBP + 8);
      pcVar6 = "%sspanish\\%s.spa";
      break;
    default:
      uVar5 = *(undefined4 *)(unaff_EBP + 8);
      pcVar6 = "%senglish\\%s.eng";
    }
    FUN_0059c000(pcVar6,uVar5,&stack0x00000094);
    param_3 = (int *)0x0;
    iVar3 = FUN_004f9940(&DAT_006ed8e8,&param_3);
    piVar2 = param_3;
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = (**(code **)(*param_3 + 4))(&param_5,&param_4);
    if (iVar3 == 0) {
      FUN_0059c000("%senglish\\%s.eng",*(undefined4 *)(unaff_EBP + 8),&stack0x0000008c);
    }
    iVar3 = (**(code **)(*piVar2 + 8))(&param_3,*(undefined4 *)(unaff_EBP + 0x24));
    if (iVar3 == 0) {
      return 0;
    }
    FUN_00401580();
    goto LAB_005aa6ad;
  }
  uVar5 = (**(code **)(*DAT_0075e77c + 8))();
  switch(uVar5) {
  case 1:
    param_5._0_1_ = 'f';
    param_5._1_1_ = 'r';
    param_5._2_1_ = 'e';
    param_5._3_1_ = 'n';
    param_6._0_1_ = 'c';
    param_6._1_1_ = 'h';
    param_6._2_1_ = '\\';
    param_6._3_1_ = '\0';
    goto LAB_005aa75a;
  case 2:
    param_5._0_1_ = 'g';
    param_5._1_1_ = 'e';
    param_5._2_1_ = 'r';
    param_5._3_1_ = 'm';
    param_6._0_1_ = 'a';
    param_6._1_1_ = 'n';
    param_6._2_1_ = '\\';
    param_6._3_1_ = '\0';
    goto LAB_005aa75a;
  case 3:
    param_5._0_1_ = 'i';
    param_5._1_1_ = 't';
    param_5._2_1_ = 'a';
    param_5._3_1_ = 'l';
    uVar5._0_1_ = 'i';
    uVar5._1_1_ = 'a';
    uVar5._2_1_ = 'n';
    uVar5._3_1_ = '\\';
    break;
  case 4:
    param_5._0_1_ = 's';
    param_5._1_1_ = 'p';
    param_5._2_1_ = 'a';
    param_5._3_1_ = 'n';
    uVar5._0_1_ = 'i';
    uVar5._1_1_ = 's';
    uVar5._2_1_ = 'h';
    uVar5._3_1_ = '\\';
    break;
  default:
    param_5._0_1_ = 'e';
    param_5._1_1_ = 'n';
    param_5._2_1_ = 'g';
    param_5._3_1_ = 'l';
    uVar5._0_1_ = 'i';
    uVar5._1_1_ = 's';
    uVar5._2_1_ = 'h';
    uVar5._3_1_ = '\\';
  }
  param_6._0_1_ = (char)uVar5;
  param_6._1_1_ = SUB41(uVar5,1);
  param_6._2_1_ = SUB41(uVar5,2);
  param_6._3_1_ = SUB41(uVar5,3);
  param_7 = 0;
LAB_005aa75a:
  pcVar6 = *(char **)(unaff_EBP + 8);
  pcVar4 = pcVar6;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pcVar9 = (char *)((int)&param_4 + 3);
  do {
    pcVar8 = pcVar9 + 1;
    pcVar9 = pcVar9 + 1;
  } while (*pcVar8 != '\0');
  pcVar8 = pcVar6;
  for (uVar7 = (uint)((int)pcVar4 - (int)pcVar6) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar9 = pcVar9 + 4;
  }
  for (uVar7 = (int)pcVar4 - (int)pcVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar9 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar9 = pcVar9 + 1;
  }
  uVar5 = (**(code **)(*DAT_0075e77c + 8))();
  switch(uVar5) {
  case 1:
    puVar10 = (undefined4 *)((int)&param_4 + 3);
    do {
      puVar11 = puVar10;
      puVar10 = (undefined4 *)((int)puVar11 + 1);
    } while (*(char *)((int)puVar11 + 1) != '\0');
    *(undefined4 *)((int)puVar11 + 1) = 0x6572662e;
    *(undefined1 *)((int)puVar11 + 5) = 0;
    break;
  case 2:
    puVar10 = (undefined4 *)((int)&param_4 + 3);
    do {
      pcVar6 = (char *)((int)puVar10 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    } while (*pcVar6 != '\0');
    uVar5 = 0x7265672e;
    goto LAB_005aa858;
  case 3:
    puVar10 = (undefined4 *)((int)&param_4 + 3);
    do {
      puVar11 = puVar10;
      puVar10 = (undefined4 *)((int)puVar11 + 1);
    } while (*(char *)((int)puVar11 + 1) != '\0');
    *(undefined4 *)((int)puVar11 + 1) = 0x6174692e;
    *(undefined1 *)((int)puVar11 + 5) = 0;
    break;
  case 4:
    puVar10 = (undefined4 *)((int)&param_4 + 3);
    do {
      puVar11 = puVar10;
      puVar10 = (undefined4 *)((int)puVar11 + 1);
    } while (*(char *)((int)puVar11 + 1) != '\0');
    *(undefined4 *)((int)puVar11 + 1) = 0x6170732e;
    *(undefined1 *)((int)puVar11 + 5) = 0;
    break;
  default:
    puVar10 = (undefined4 *)((int)&param_4 + 3);
    do {
      pcVar6 = (char *)((int)puVar10 + 1);
      puVar10 = (undefined4 *)((int)puVar10 + 1);
    } while (*pcVar6 != '\0');
    uVar5 = 0x676e652e;
LAB_005aa858:
    *puVar10 = uVar5;
    *(undefined1 *)(puVar10 + 1) = 0;
  }
  iVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 0xc) + 0x40) + 0x84) + 4))
                    (&param_5,&param_4);
  if (iVar3 == 0) {
    param_3 = (int *)0x6c676e65;
    pcVar6 = *(char **)(unaff_EBP + 8);
    param_5 = param_5 & 0xffffff00;
    param_4._0_1_ = 'i';
    param_4._1_1_ = 's';
    param_4._2_1_ = 'h';
    param_4._3_1_ = '\\';
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar9 = (char *)((int)&param_2 + 3);
    do {
      pcVar8 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    pcVar8 = pcVar6;
    for (uVar7 = (uint)((int)pcVar4 - (int)pcVar6) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = (int)pcVar4 - (int)pcVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    puVar10 = (undefined4 *)((int)&param_2 + 3);
    do {
      puVar11 = puVar10;
      puVar10 = (undefined4 *)((int)puVar11 + 1);
    } while (*(char *)((int)puVar11 + 1) != '\0');
    *(undefined4 *)((int)puVar11 + 1) = 0x676e652e;
    *(undefined1 *)((int)puVar11 + 5) = 0;
  }
  iVar3 = (**(code **)(**(int **)(*(int *)(*(int *)(unaff_EBP + 0xc) + 0x40) + 0x84) + 8))
                    (&param_3,*(undefined4 *)(unaff_EBP + 0x24));
  if (iVar3 == 0) {
    param_7 = 0;
    pcVar6 = *(char **)(unaff_EBP + 8);
    param_6._0_1_ = 'i';
    param_6._1_1_ = 's';
    param_6._2_1_ = 'h';
    param_6._3_1_ = '\\';
    param_5._0_1_ = 'e';
    param_5._1_1_ = 'n';
    param_5._2_1_ = 'g';
    param_5._3_1_ = 'l';
    pcVar4 = pcVar6;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar9 = (char *)((int)&param_4 + 3);
    do {
      pcVar8 = pcVar9 + 1;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar8 != '\0');
    pcVar8 = pcVar6;
    for (uVar7 = (uint)((int)pcVar4 - (int)pcVar6) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar9 = pcVar9 + 4;
    }
    for (uVar7 = (int)pcVar4 - (int)pcVar6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar9 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar9 = pcVar9 + 1;
    }
    puVar10 = (undefined4 *)((int)&param_4 + 3);
    do {
      puVar11 = puVar10;
      puVar10 = (undefined4 *)((int)puVar11 + 1);
    } while (*(char *)((int)puVar11 + 1) != '\0');
    iVar3 = *(int *)(unaff_EBP + 0xc);
    *(undefined4 *)((int)puVar11 + 1) = 0x676e652e;
    *(undefined1 *)((int)puVar11 + 5) = 0;
    iVar3 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x40) + 0x84) + 8))
                      (&param_5,*(undefined4 *)(unaff_EBP + 0x24));
    if (iVar3 == 0) {
      return 0;
    }
  }
LAB_005aa6ad:
  FUN_005ae260(*(undefined4 *)(unaff_EBP + 0x24));
  return 1;
}

