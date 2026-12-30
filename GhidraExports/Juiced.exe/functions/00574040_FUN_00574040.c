// FUN_00574040 at 00574040

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00574040(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_EDI;
  byte local_c4 [32];
  byte local_a4 [68];
  char local_60 [92];
  undefined4 local_4;
  
  iVar3 = *unaff_EDI;
  local_4 = DAT_0070374c;
  pcVar4 = (char *)(iVar3 + 0x195);
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar5 = (int)pcVar4 - (iVar3 + 0x196);
  DAT_0071a1c4 = 0x79707367;
  uVar10 = 0;
  uVar8 = uVar10;
  if (uVar5 != 0) {
    do {
      uVar9 = (DAT_0071a1c4 >> 0x10) * 0x41a7;
      uVar8 = (DAT_0071a1c4 & 0xffff) * 0x41a7 + (uVar9 & 0x7fff) * 0x10000;
      if (0x7fffffff < uVar8) {
        uVar8 = (uVar8 & 0x7fffffff) + 1;
      }
      DAT_0071a1c4 = uVar8 + (uVar9 >> 0xf);
      if (0x7fffffff < DAT_0071a1c4) {
        DAT_0071a1c4 = (DAT_0071a1c4 & 0x7fffffff) + 1;
      }
      uVar8 = uVar10 + 1;
      local_c4[uVar10] = *(byte *)(iVar3 + 0x195 + uVar10) ^ (byte)((int)DAT_0071a1c4 % 0xff);
      uVar10 = uVar8;
    } while (uVar8 < uVar5);
  }
  local_c4[uVar8] = 0;
  FUN_0056e530(uVar5);
  FUN_00572f60();
  FUN_00572f60();
  pcVar4 = (char *)(iVar3 + 0x162);
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  FUN_00572f60();
  pcVar4 = (char *)(iVar3 + 0x110);
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  FUN_00572f60();
  pbVar6 = local_a4;
  do {
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar2 != 0);
  FUN_00572f60();
  FUN_00572f60();
  _sprintf((char *)local_c4,"%d",*(undefined4 *)(iVar3 + 0x488));
  pbVar6 = local_c4;
  do {
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar2 != 0);
  FUN_00572f60();
  FUN_00572f60();
  pcVar4 = &DAT_007a3360;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  FUN_00572f60();
  _sprintf((char *)local_c4,"%d",*(undefined4 *)(iVar3 + 0x48c));
  pbVar6 = local_c4;
  do {
    bVar2 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar2 != 0);
  FUN_00572f60();
  FUN_00572f60();
  pcVar4 = (char *)(iVar3 + 0x12f);
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_00572f60();
  pcVar4 = (char *)(param_1 + 0x2c2);
  if (*pcVar4 != '\0') {
    pcVar7 = pcVar4;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar8 = (int)pcVar7 - (param_1 + 0x2c3);
    DAT_0071a1c4 = 0x79707367;
    uVar5 = 0;
    uVar10 = uVar5;
    if (uVar8 != 0) {
      do {
        uVar9 = (DAT_0071a1c4 >> 0x10) * 0x41a7;
        uVar5 = (DAT_0071a1c4 & 0xffff) * 0x41a7 + (uVar9 & 0x7fff) * 0x10000;
        if (0x7fffffff < uVar5) {
          uVar5 = (uVar5 & 0x7fffffff) + 1;
        }
        DAT_0071a1c4 = uVar5 + (uVar9 >> 0xf);
        if (0x7fffffff < DAT_0071a1c4) {
          DAT_0071a1c4 = (DAT_0071a1c4 & 0x7fffffff) + 1;
        }
        uVar5 = uVar10 + 1;
        local_a4[uVar10] = pcVar4[uVar10] ^ (byte)((int)DAT_0071a1c4 % 0xff);
        uVar10 = uVar5;
      } while (uVar5 < uVar8);
    }
    local_a4[uVar5] = 0;
    FUN_0056e530(uVar8);
    FUN_00572f60();
    pcVar4 = local_60;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_00572f60();
  }
  FUN_00572f60();
  FUN_00572f60();
  return 0;
}

