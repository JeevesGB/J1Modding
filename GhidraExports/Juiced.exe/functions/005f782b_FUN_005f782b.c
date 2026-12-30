// FUN_005f782b at 005f782b

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __fastcall FUN_005f782b(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  undefined4 uVar7;
  char *pcVar8;
  LPSTR local_220;
  undefined4 local_21c;
  int local_218;
  byte *local_214;
  char local_210 [260];
  byte local_10c [260];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar2 = FUN_005fbeb2(*(uint *)(param_1 + 0x298) | 0xc,(int *)(param_1 + 0x278));
  uVar4 = 0;
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = *(int *)(param_1 + 0x278);
  if (iVar2 == 10) {
    local_218 = 0;
  }
  else {
    if (iVar2 != 0xb) {
      FUN_005f7728(param_1,"syntax error");
      return -0x7fffbffb;
    }
    local_218 = 1;
  }
  local_214 = *(byte **)(param_1 + 0x280);
  if ((*(int *)(param_1 + 0x270) == 0) && (*(int *)(*(int *)(param_1 + 0x26c) + 0x18) == 0)) {
    pcVar8 = "include interface required to support #include from resource or memory";
    uVar7 = 0x5e1;
LAB_005f78f1:
    FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,uVar7,pcVar8);
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
    return -0x7fffbffb;
  }
  iVar2 = *(int *)(param_1 + 0x268);
  if (iVar2 != 0) {
    do {
      iVar2 = *(int *)(iVar2 + 0x6c);
      uVar4 = uVar4 + 1;
    } while (iVar2 != 0);
    if (0x1f < uVar4) {
      pcVar8 = "too many nested #includes";
      uVar7 = 0x5e2;
      goto LAB_005f78f1;
    }
  }
  if (*(int *)(param_1 + 0x270) == 0) {
    GetFullPathNameA((LPCSTR)local_214,0x104,(LPSTR)local_10c,&local_220);
    pbVar3 = local_10c;
    pbVar5 = local_214;
    do {
      bVar1 = *pbVar5;
      bVar6 = bVar1 < *pbVar3;
      if (bVar1 != *pbVar3) {
LAB_005f795e:
        iVar2 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_005f7963;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar6 = bVar1 < pbVar3[1];
      if (bVar1 != pbVar3[1]) goto LAB_005f795e;
      pbVar5 = pbVar5 + 2;
      pbVar3 = pbVar3 + 2;
    } while (bVar1 != 0);
    iVar2 = 0;
LAB_005f7963:
    if (iVar2 != 0) {
      __snprintf(local_210,0x104,"%s%s",*(undefined4 *)(*(int *)(param_1 + 0x268) + 0x60),local_214)
      ;
      GetFullPathNameA(local_210,0x104,(LPSTR)local_10c,&local_220);
    }
    local_214 = local_10c;
  }
  iVar2 = *(int *)(param_1 + 0x268);
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x58) == 0)) {
    local_21c = 0;
  }
  else {
    local_21c = *(undefined4 *)(iVar2 + 100);
  }
  iVar2 = FUN_004eea60(0x70);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005f72c6();
  }
  if (iVar2 != 0) {
    local_218 = FUN_005f7375(local_214,0,param_1,param_1 + 0x278,param_1 + 0x18,
                             *(undefined4 *)(param_1 + 0x270),local_218,local_21c);
    if (-1 < local_218) {
      *(undefined4 *)(iVar2 + 0x6c) = *(undefined4 *)(param_1 + 0x268);
      *(int *)(param_1 + 0x268) = iVar2;
      return 0;
    }
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
    FUN_005f7354(1);
    return local_218;
  }
  return -0x7ff8fff2;
}

