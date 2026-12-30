// FUN_00574ea0 at 00574ea0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00574ea0(void)

{
  char cVar1;
  long *plVar2;
  u_short uVar3;
  int iVar4;
  undefined4 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  int iVar10;
  undefined1 *puVar11;
  u_long uVar12;
  long *plVar13;
  undefined4 uVar14;
  int iVar15;
  int *unaff_ESI;
  char *pcVar16;
  char in_stack_00000024;
  undefined4 in_stack_00000120;
  undefined4 uVar17;
  
  thunk_FUN_0041c387();
  iVar15 = *unaff_ESI;
  iVar4 = FUN_00579860(&DAT_006fa9b0);
  if (iVar4 == 0) {
    pcVar16 = (char *)*unaff_ESI;
    _strncpy(pcVar16,"Unexpected data was received from the server.",0x100);
    pcVar16[0xff] = '\0';
    FUN_00579720(pcVar16 + 0x4aa);
    pcVar16[0x434] = '\x01';
    pcVar16[0x435] = '\0';
    pcVar16[0x436] = '\0';
    pcVar16[0x437] = '\0';
    iVar15 = *unaff_ESI;
    iVar4 = *(int *)(iVar15 + 0x1c0);
    uVar14 = *(undefined4 *)(iVar15 + 0x1c4);
    *(undefined4 *)(iVar15 + 0x438) = 1;
    if (iVar4 != 0) {
      puVar5 = _malloc(0x10);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = 3;
        puVar5[3] = 1;
        puVar5[1] = *(undefined4 *)(iVar15 + 0x434);
        puVar5[2] = iVar15 + 0x4aa;
      }
      FUN_0057be00(iVar4,uVar14,puVar5,0,1);
    }
    return 3;
  }
  lVar6 = _atol(&stack0x00000124);
  iVar4 = FUN_00579860(&DAT_006fa9ac);
  if (iVar4 == 0) {
    pcVar16 = (char *)*unaff_ESI;
    _strncpy(pcVar16,"Unexpected data was received from the server.",0x100);
    pcVar16[0xff] = '\0';
    FUN_00579720(pcVar16 + 0x4aa);
    pcVar16[0x434] = '\x01';
    pcVar16[0x435] = '\0';
    pcVar16[0x436] = '\0';
    pcVar16[0x437] = '\0';
    FUN_0057bd90();
    return 3;
  }
  lVar7 = _atol(&stack0x00000124);
  iVar4 = FUN_00579860("\\date\\");
  if (iVar4 == 0) {
    lVar8 = FID_conflict___time32((__time32_t *)0x0);
  }
  else {
    lVar8 = _atol(&stack0x00000124);
  }
  switch(lVar6) {
  case 1:
    iVar4 = *(int *)(iVar15 + 0x1d8);
    uVar14 = *(undefined4 *)(iVar15 + 0x1dc);
    if (iVar4 == 0) {
      return 0;
    }
    plVar13 = _malloc(0xc);
    if (plVar13 == (long *)0x0) goto LAB_005754e9;
    pcVar16 = &stack0x00000124;
    iVar15 = FUN_00579860("\\msg\\");
    if (iVar15 == 0) goto LAB_0057557c;
    do {
      cVar1 = *pcVar16;
      pcVar16 = pcVar16 + 1;
    } while (cVar1 != '\0');
    pvVar9 = _malloc(((int)pcVar16 - (int)&stack0x00000125) * 2 + 2);
    plVar13[2] = (long)pvVar9;
    if (pvVar9 == (void *)0x0) goto LAB_005754e9;
    FUN_00568a60();
    uVar17 = 2;
    *plVar13 = lVar7;
    plVar13[1] = lVar8;
    break;
  case 2:
    iVar4 = FUN_00576910();
    if (iVar4 == 0) goto LAB_005754e9;
    iVar10 = FUN_00579860("\\msg\\");
    if ((iVar10 == 0) ||
       (puVar11 = (undefined1 *)FUN_005ca650(&stack0x00000124,"|signed|"),
       puVar11 == (undefined1 *)0x0)) goto LAB_0057557c;
    *puVar11 = 0;
    pcVar16 = puVar11 + 8;
    do {
      cVar1 = *pcVar16;
      pcVar16 = pcVar16 + 1;
    } while (cVar1 != '\0');
    if ((int)pcVar16 - (int)(puVar11 + 9) != 0x20) goto LAB_0057557c;
    _free(*(void **)(iVar4 + 0x10));
    *(undefined4 *)(iVar4 + 0x10) = 0;
    uVar14 = FUN_0056dfb0();
    *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
    *(undefined4 *)(iVar4 + 0x10) = uVar14;
    iVar4 = *(int *)(iVar15 + 0x1c8);
    uVar14 = *(undefined4 *)(iVar15 + 0x1cc);
    if (iVar4 == 0) {
      return 0;
    }
    plVar13 = _malloc(0x80c);
    if (plVar13 == (long *)0x0) goto LAB_005754e9;
    FUN_00568a60();
    uVar17 = 6;
    *plVar13 = lVar7;
    plVar13[1] = lVar8;
    break;
  default:
    goto switchD_0057508b_caseD_3;
  case 100:
    iVar4 = FUN_00576910();
    if (iVar4 == 0) goto LAB_005754e9;
    if (*(int *)(iVar4 + 8) == 0) {
      puVar5 = _malloc(0x18);
      *(undefined4 **)(iVar4 + 8) = puVar5;
      if (puVar5 == (undefined4 *)0x0) goto LAB_005754e9;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      **(undefined4 **)(iVar4 + 8) = *(undefined4 *)(iVar15 + 0x44c);
      *(int *)(iVar15 + 0x44c) = *(int *)(iVar15 + 0x44c) + 1;
    }
    plVar2 = *(long **)(iVar4 + 8);
    iVar4 = FUN_00579860("\\msg\\");
    if (iVar4 == 0) goto LAB_0057557c;
    iVar4 = FUN_00579860(&PTR_DAT_006fa994);
    if (iVar4 == 0) goto LAB_0057557c;
    lVar6 = _atol(&stack0x00000014);
    plVar2[1] = lVar6;
    _free((void *)plVar2[2]);
    plVar2[2] = 0;
    iVar4 = FUN_00579860(&DAT_006fa98c);
    if (iVar4 == 0) {
      in_stack_00000024 = '\0';
    }
    iVar4 = FUN_0056dfb0();
    plVar2[2] = iVar4;
    if (iVar4 == 0) {
LAB_005754e9:
      FUN_00579ca0();
      return 1;
    }
    _free((void *)plVar2[3]);
    plVar2[3] = 0;
    iVar4 = FUN_00579860(&DAT_006fa984);
    if (iVar4 == 0) {
      in_stack_00000024 = '\0';
    }
    iVar4 = FUN_0056dfb0();
    plVar2[3] = iVar4;
    if (iVar4 == 0) goto LAB_005754e9;
    iVar4 = FUN_00579860(&DAT_006fa97c);
    if (iVar4 == 0) {
      plVar2[4] = 0;
    }
    else {
      uVar12 = _atol(&stack0x00000014);
      uVar12 = htonl(uVar12);
      plVar2[4] = uVar12;
    }
    iVar4 = FUN_00579860(&PTR_DAT_006fa978);
    if (iVar4 == 0) {
      plVar2[5] = 0;
    }
    else {
      lVar6 = _atol(&stack0x00000014);
      uVar3 = htons((u_short)lVar6);
      plVar2[5] = (uint)uVar3;
    }
    iVar4 = *(int *)(iVar15 + 0x1d0);
    uVar14 = *(undefined4 *)(iVar15 + 0x1d4);
    if (iVar4 == 0) {
      return 0;
    }
    plVar13 = _malloc(0xc);
    if (plVar13 == (long *)0x0) goto LAB_005754e9;
    uVar17 = 5;
    *plVar13 = lVar7;
    plVar13[2] = *plVar2;
    plVar13[1] = lVar8;
    break;
  case 0x65:
    iVar4 = FUN_00579860("\\msg\\");
    if (((iVar4 == 0) || (iVar4 = FUN_005ca650(&stack0x00000124,&PTR_DAT_006fa978), iVar4 == 0)) ||
       (*(char *)(iVar4 + 3) == '\0')) goto LAB_0057557c;
    lVar6 = _atol((char *)(iVar4 + 3));
    iVar4 = FUN_005ca650(&stack0x00000124,&PTR_DAT_006fa974);
    if (iVar4 == 0) {
      in_stack_00000024 = '\0';
    }
    else {
      _strncpy(&stack0x00000024,(char *)(iVar4 + 3),0x100);
      in_stack_00000120._3_1_ = 0;
    }
    iVar4 = *(int *)(iVar15 + 0x1e0);
    uVar14 = *(undefined4 *)(iVar15 + 0x1e4);
    if (iVar4 == 0) {
      return 0;
    }
    plVar13 = _malloc(0x208);
    if (plVar13 == (long *)0x0) goto LAB_005754e9;
    *plVar13 = lVar7;
    plVar13[1] = lVar6;
    FUN_00568b70();
    uVar17 = 0;
    break;
  case 0x66:
    iVar15 = FUN_00579860("\\msg\\");
    if (iVar15 != 0) {
      FUN_00575760(0x67,&DAT_006eff80);
      return 0;
    }
LAB_0057557c:
    FUN_00579c60(1);
    FUN_0057bd90();
    return 3;
  case 0x67:
    FUN_00578a70(lVar7,0);
    goto switchD_0057508b_caseD_3;
  }
  iVar15 = FUN_0057be00(iVar4,uVar14,plVar13,0,uVar17);
  if (iVar15 != 0) {
    uVar14 = FUN_00418a40();
    return uVar14;
  }
switchD_0057508b_caseD_3:
  return 0;
}

