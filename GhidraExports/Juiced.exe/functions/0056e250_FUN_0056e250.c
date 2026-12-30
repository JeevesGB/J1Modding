// FUN_0056e250 at 0056e250

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

DWORD FUN_0056e250(void)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  DWORD DVar4;
  int iVar5;
  int iVar6;
  int unaff_EBX;
  char *pcVar7;
  undefined4 *puVar8;
  uint uVar9;
  LARGE_INTEGER local_4c;
  undefined4 local_44;
  undefined4 local_4;
  
  pcVar7 = "0123456789abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ";
  puVar8 = &local_44;
  for (iVar6 = 0xf; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    puVar8 = puVar8 + 1;
  }
  *(undefined2 *)puVar8 = *(undefined2 *)pcVar7;
  local_4 = DAT_0070374c;
  *(char *)((int)puVar8 + 2) = pcVar7[2];
  BVar1 = QueryPerformanceCounter(&local_4c);
  if (BVar1 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = local_4c.s.HighPart ^ local_4c.s.LowPart;
  }
  uVar2 = FID_conflict___time32((__time32_t *)0x0);
  uVar3 = _clock();
  DVar4 = GetTickCount();
  uVar9 = uVar2 ^ uVar3 ^ DVar4 ^ uVar9;
  if (uVar9 == 0) {
    DAT_0071a1c4 = 1;
  }
  else {
    DAT_0071a1c4 = uVar9 & 0x7fffffff;
  }
  iVar6 = 0;
  do {
    if (((iVar6 == 4) || (iVar6 == 9)) || (iVar6 == 0xe)) {
      *(undefined1 *)(iVar6 + unaff_EBX) = 0x2d;
    }
    else {
      iVar5 = FUN_0056e440();
      DVar4 = iVar5 / 0x3e;
      *(undefined1 *)(iVar6 + unaff_EBX) = *(undefined1 *)((int)&local_44 + iVar5 % 0x3e);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x13);
  *(undefined1 *)(unaff_EBX + 0x13) = 0;
  return DVar4;
}

