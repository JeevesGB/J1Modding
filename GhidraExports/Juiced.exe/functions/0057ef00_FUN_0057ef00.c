// FUN_0057ef00 at 0057ef00

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_0057ef00(int *param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  int *local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24 [4];
  int local_14 [4];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (param_2 < 1) {
    return 0;
  }
  local_30 = param_2;
  local_2c = 0;
  local_34 = param_1;
  if ((param_3 & 1) != 0) {
    local_28 = 1;
    DirectSoundCaptureEnumerateA(&LAB_0057ee20,&local_34);
  }
  if ((param_3 & 2) != 0) {
    local_28 = 0;
    DirectSoundEnumerateA(&LAB_0057ee20,&local_34);
  }
  GetDeviceID(&DAT_006e84b4,local_24);
  GetDeviceID(&DAT_006e84c4,local_14);
  iVar1 = local_2c;
  if (0 < local_2c) {
    do {
      iVar2 = 4;
      bVar5 = true;
      piVar3 = param_1;
      piVar4 = local_24;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = *piVar3 == *piVar4;
        piVar3 = piVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (bVar5);
      if (bVar5) {
        param_1[0x15] = 1;
      }
      else {
        iVar2 = 4;
        bVar5 = true;
        piVar3 = param_1;
        piVar4 = local_14;
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar5 = *piVar3 == *piVar4;
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (bVar5);
        if (bVar5) {
          param_1[0x15] = 2;
        }
      }
      param_1 = param_1 + 0x17;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
  }
  return iVar1;
}

