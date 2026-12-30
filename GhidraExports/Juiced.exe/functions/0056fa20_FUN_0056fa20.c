// FUN_0056fa20 at 0056fa20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0056fa20(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char local_804 [2048];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_3[1] != -1) goto LAB_0056fb5f;
  param_3[1] = 0;
  if (*(int *)(*(int *)(param_2 + 0x10c) + 0xc) == 0) {
    if (param_1 == 0) {
      _sprintf(local_804,"&%s=",*(undefined4 *)(*param_3 + 4));
    }
    else {
      _sprintf(local_804,"%s=",*(undefined4 *)(*param_3 + 4));
    }
  }
  else {
    piVar2 = (int *)*param_3;
    iVar4 = *piVar2;
    if (iVar4 == 0) {
      pcVar3 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (param_1 == 0) {
        pcVar3 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      _sprintf(local_804,"%sContent-Disposition: form-data; name=\"%s\"\r\n\r\n",pcVar3,piVar2[1]);
    }
    else {
      if (iVar4 == 1) {
        iVar4 = piVar2[3];
        iVar5 = piVar2[4];
      }
      else {
        if (iVar4 != 2) goto LAB_0056fb04;
        iVar4 = piVar2[4];
        iVar5 = piVar2[5];
      }
      pcVar3 = "--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      if (param_1 == 0) {
        pcVar3 = "\r\n--Qr4G823s23d---<<><><<<>--7d118e0536\r\n";
      }
      _sprintf(local_804,
               "%sContent-Disposition: form-data; name=\"%s\"; filename=\"%s\"\r\nContent-Type: %s\r\n\r\n"
               ,pcVar3,piVar2[1],iVar4,iVar5);
    }
  }
LAB_0056fb04:
  pcVar3 = local_804;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_00570110();
  if (iVar4 == 0) {
    return;
  }
  if (iVar4 == 2) {
    return;
  }
LAB_0056fb5f:
  if (*(int *)*param_3 == 0) {
    FUN_0056f720();
    return;
  }
  if (*(int *)*param_3 != 1) {
    FUN_0056f980();
    return;
  }
  FUN_0056f820(param_3);
  return;
}

