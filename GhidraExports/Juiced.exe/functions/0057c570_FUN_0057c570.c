// FUN_0057c570 at 0057c570

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall
FUN_0057c570(undefined4 *param_1,char *param_2,char *param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  DWORD DVar4;
  char *unaff_ESI;
  int unaff_FS_OFFSET;
  WSADATA local_194;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_007a3340 == 1) {
    *param_1 = 1;
    FUN_0057c390();
    if (*(int *)(**(int **)(unaff_FS_OFFSET + 0x2c) + 8) == 0) {
      uVar3 = FUN_0057df70(0xc,500,4,&LAB_00569cb0,&LAB_0056df60,FUN_00569cd0);
      *(undefined4 *)(**(int **)(unaff_FS_OFFSET + 0x2c) + 8) = uVar3;
    }
    iVar2 = 0xc - (int)unaff_ESI;
    do {
      cVar1 = *unaff_ESI;
      unaff_ESI[(int)param_1 + iVar2] = cVar1;
      unaff_ESI = unaff_ESI + 1;
    } while (cVar1 != '\0');
    iVar2 = 0x2c - (int)param_2;
    do {
      cVar1 = *param_2;
      param_2[(int)param_1 + iVar2] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    iVar2 = 0x4c - (int)param_3;
    do {
      cVar1 = *param_3;
      param_3[(int)param_1 + iVar2] = cVar1;
      param_3 = param_3 + 1;
    } while (cVar1 != '\0');
    param_1[0x123] = param_6;
    param_1[0x121] = 0;
    param_1[0x126] = 0;
    param_1[299] = 0xffffffff;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[2] = 0;
    param_1[0x11f] = 0xffffffff;
    param_1[0x11e] = 0;
    param_1[0x127] = 0;
    param_1[0x129] = 0;
    param_1[0x12a] = 0;
    param_1[0x120] = param_5;
    param_1[0x124] = &DAT_006ed8e8;
    param_1[0x12d] = param_4;
    FUN_0057d280();
    param_1[0x172] = 0;
    DVar4 = GetTickCount();
    FUN_005c9ebf(DVar4);
    WSAStartup(0x101,&local_194);
  }
  return;
}

