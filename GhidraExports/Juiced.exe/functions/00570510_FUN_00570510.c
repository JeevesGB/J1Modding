// FUN_00570510 at 00570510

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00570510(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char local_14 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(int *)(param_1 + 0x58) == 0) {
    if (*(int *)(param_1 + 0x10c) == 0) {
      pcVar1 = "HEAD ";
      if (*(int *)(param_1 + 0xc) != 3) {
        pcVar1 = "GET ";
      }
    }
    else {
      pcVar1 = "POST ";
    }
    FUN_0056fd30(pcVar1);
    if ((*(int *)(param_1 + 300) == 0) && (DAT_007a32f8 == 0)) {
      uVar3 = *(undefined4 *)(param_1 + 0x24);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x14);
    }
    FUN_0056fd30(uVar3);
    FUN_0056fd30(" HTTP/1.1\r\n");
    if (*(short *)(param_1 + 0x20) == 0x50) {
      FUN_0056fe00(*(undefined4 *)(param_1 + 0x18));
    }
    else {
      FUN_0056fd30("Host: ");
      FUN_0056fd30(*(undefined4 *)(param_1 + 0x18));
      FUN_0056fe60(0x3a);
      FUN_0056fee0(*(undefined2 *)(param_1 + 0x20));
      FUN_0056fd30(&DAT_006f3344);
    }
    FUN_0056fe00("GameSpyHTTP/1.0");
    FUN_0056fe00("close");
    if (*(int *)(param_1 + 0x10c) != 0) {
      _sprintf(local_14,"%d",*(undefined4 *)(param_1 + 0x11c));
      FUN_0056fe00(local_14);
      if (*(int *)(param_1 + 0x10c) == 0) {
        pcVar1 = "";
      }
      else {
        pcVar1 = "multipart/form-data; boundary=Qr4G823s23d---<<><><<<>--7d118e0536";
        if (*(int *)(*(int *)(param_1 + 0x10c) + 0xc) == 0) {
          pcVar1 = "application/x-www-form-urlencoded";
        }
      }
      FUN_0056fe00(pcVar1);
    }
    if (*(int *)(param_1 + 0x28) != 0) {
      FUN_0056fd30(*(int *)(param_1 + 0x28));
    }
    FUN_0056fd30(&DAT_006f3344);
  }
  iVar2 = FUN_0056ff20();
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x58) <= *(int *)(param_1 + 0x5c))) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    **(undefined1 **)(param_1 + 0x50) = 0;
    *(uint *)(param_1 + 0x10) = 4 - (uint)(*(int *)(param_1 + 0x10c) != 0);
    FUN_00571260(0,0,0);
  }
  return;
}

