// FUN_004401e0 at 004401e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004401e0(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined1 local_14 [16];
  undefined4 local_4;
  
  iVar2 = *(int *)(param_2 + 0x88);
  local_4 = DAT_0070374c;
  DAT_0075e0e8 = 2;
  if ((DAT_00766d54 != 0) && (iVar3 = *(int *)(param_2 + 0x40), *(int *)(iVar3 + 0xbc) == 0)) {
    pcVar5 = "stylingmenu";
    *(undefined4 *)(iVar3 + 0xbc) = 7;
    do {
      cVar1 = *pcVar5;
      pcVar5[iVar3 + -0x6efb00] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  if (*(int *)(param_1 + 0x14) != *(int *)(*(int *)(param_1 + 0xc) + 0x13c)) {
    if ((*(int *)(param_1 + 0x18) != -1) && (*(int *)(*(int *)(param_2 + 0x40) + 0xac) != 0)) {
      (**(code **)(**(int **)(*(int *)(param_2 + 0x40) + 0xac) + 0x20))(*(int *)(param_1 + 0x18));
    }
    FUN_0059c000("carhorn%d",*(int *)(*(int *)(param_1 + 0xc) + 0x13c) + 1);
    uVar6 = FUN_005a86c0(local_14,0x3f800000);
    iVar4 = DAT_0075dcdc;
    *(undefined4 *)(param_1 + 0x18) = uVar6;
    iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x13c);
    *(int *)(param_1 + 0x14) = iVar3;
    *(int *)(*(int *)(iVar4 + 0x8c) + 0xb0) = iVar3 + 1;
  }
  if (iVar2 == 5) {
    if (*(int *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xb0) == *(int *)(param_1 + 0x10)) {
      FUN_00429e20();
      FUN_005a7f40(1);
    }
    else {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar2 = *(int *)(param_2 + 0x40);
      if (*(int *)(iVar2 + 0xbc) == 0) {
        pcVar5 = "buymod";
        *(undefined4 *)(iVar2 + 0xbc) = 5;
        do {
          cVar1 = *pcVar5;
          pcVar5[iVar2 + -0x6efadc] = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
      }
    }
  }
  else if (iVar2 == 0xc) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar2 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar2 + 0xbc) == 0) {
      pcVar5 = "stylingmenu";
      *(undefined4 *)(iVar2 + 0xbc) = 7;
      do {
        cVar1 = *pcVar5;
        pcVar5[iVar2 + -0x6efb00] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
    iVar2 = DAT_0075dcdc;
    *(undefined4 *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xb0) = *(undefined4 *)(param_1 + 0x10);
    FUN_0048b0a0(iVar2);
    FUN_0048b2f0(iVar2);
  }
  return 1;
}

