// FUN_00441670 at 00441670

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00441670(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  char *pcVar9;
  uint local_58;
  int iStack_54;
  undefined1 auStack_44 [64];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar3 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 4);
  FUN_005a5d80(param_2);
  iVar6 = FUN_005a9910(&DAT_006ee37c);
  FUN_005aeb60();
  _DAT_00766d44 = 0;
  bVar8 = *(char *)(*(int *)(DAT_0075dcdc + 0x8c) + 0xe + DAT_00714c2c) != -1;
  if (bVar8) {
    FUN_005aeea0(iVar6,&DAT_0075ef2c,0x3f800000,"stock",0,0xffffffff);
  }
  local_58 = (uint)bVar8;
  FUN_005af510(0);
  iVar7 = FUN_005a9910("locked");
  *(int *)(param_1 + 0x14) = iVar7;
  *(undefined4 *)(iVar7 + 0x58) = 1;
  iStack_54 = 0;
  do {
    switch(iStack_54) {
    case 0:
      pcVar9 = "street";
      break;
    case 1:
      pcVar9 = "sports";
      break;
    case 2:
      pcVar9 = "competition";
      break;
    case 3:
      pcVar9 = "prototype";
      break;
    default:
      goto switchD_00441735_default;
    }
    FUN_0059c000(pcVar9);
switchD_00441735_default:
    FUN_005aeea0(iVar6,&DAT_00760cf0 + iStack_54 * 4,0x3f800000,auStack_44,0,0xffffffff);
    if (((int)local_58 < 0) ||
       (*(int *)(iVar6 + 0x120) - *(int *)(iVar6 + 0x11c) >> 2 <= (int)local_58)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(*(int *)(iVar6 + 0x11c) + local_58 * 4);
    }
    local_58 = local_58 + 1;
    if (*(char *)(DAT_00714c2c + (*(int *)**(undefined4 **)(DAT_0075dcdc + 0x8c) + 8) * 10 + iVar3)
        < iStack_54) {
      *(undefined4 *)(iVar7 + 0x24) = 0xbf800000;
    }
    else {
      cVar2 = *(char *)((int)*(undefined4 **)(DAT_0075dcdc + 0x8c) + DAT_00714c2c + 0xe);
      if (-1 < cVar2) {
        piVar1 = (int *)(*(int *)(SUB_0075dc74 + 0x58) + DAT_00714c2c * 0x18);
        piVar4 = (int *)*piVar1;
        if ((int)cVar2 < piVar1[1] - (int)piVar4 >> 2) {
          cVar2 = *(char *)(piVar4[cVar2] + 0x2b);
        }
        else {
          cVar2 = *(char *)(*piVar4 + 0x2b);
        }
        if (cVar2 == iStack_54) {
          uVar5 = *(undefined4 *)(param_2 + 0x40);
          if (*(int *)(iVar7 + 0x48) != 0) {
            thunk_FUN_00419ca3();
            *(undefined4 *)(iVar7 + 0x48) = 0;
          }
          FUN_005a8920(uVar5,"ui_yes",(undefined4 *)(iVar7 + 0x48));
          uVar5 = *(undefined4 *)(param_2 + 0x40);
          if (*(int *)(iVar7 + 0x4c) != 0) {
            thunk_FUN_00419ca3();
            *(undefined4 *)(iVar7 + 0x4c) = 0;
          }
          FUN_005a8920(uVar5,"ui_yes",(undefined4 *)(iVar7 + 0x4c));
          goto LAB_004418c4;
        }
      }
      if (*(int *)(iVar7 + 0x48) != 0) {
        thunk_FUN_00419ca3();
        *(undefined4 *)(iVar7 + 0x48) = 0;
      }
      if (*(int *)(iVar7 + 0x4c) != 0) {
        thunk_FUN_00419ca3();
        *(undefined4 *)(iVar7 + 0x4c) = 0;
      }
    }
LAB_004418c4:
    iStack_54 = iStack_54 + 1;
    if (3 < iStack_54) {
      *(undefined4 *)(param_1 + 0xc) = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 1;
    }
  } while( true );
}

