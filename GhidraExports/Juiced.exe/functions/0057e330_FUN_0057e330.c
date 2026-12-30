// FUN_0057e330 at 0057e330

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0057e330(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *unaff_EBX;
  int *piVar4;
  int *piVar5;
  sockaddr local_120;
  char local_110 [3];
  DWORD DStack_10d;
  undefined1 uStack_109;
  undefined4 local_108;
  undefined1 local_104;
  undefined4 local_c;
  
  local_c = DAT_0070374c;
  if (unaff_EBX[3] != 0) {
    *(int **)(unaff_EBX[3] + 0x20) = param_1;
  }
  unaff_EBX[3] = (int)param_1;
  param_1[8] = 0;
  if (unaff_EBX[2] == 0) {
    unaff_EBX[2] = (int)param_1;
  }
  unaff_EBX[4] = unaff_EBX[4] + 1;
  DStack_10d = GetTickCount();
  param_1[7] = DStack_10d;
  if (*unaff_EBX == 1) {
    local_110[0] = -2;
    local_110[1] = 0xfd;
    local_110[2] = 0;
    if ((*(byte *)(param_1 + 5) & 4) == 0) {
      uStack_109 = 0xff;
      local_108 = CONCAT22(local_108._2_2_,0xffff);
      iVar3 = 10;
    }
    else {
      uVar2 = unaff_EBX[0xf];
      uStack_109 = (undefined1)unaff_EBX[0xf];
      if (0 < (int)uVar2) {
        piVar4 = unaff_EBX + 10;
        piVar5 = &local_108;
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *piVar5 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(char *)piVar5 = (char)*piVar4;
          piVar4 = (int *)((int)piVar4 + 1);
          piVar5 = (int *)((int)piVar5 + 1);
        }
      }
      iVar3 = unaff_EBX[0xf];
      *(undefined1 *)((int)&local_108 + iVar3) = 0;
      *(undefined1 *)((int)&local_108 + iVar3 + 1) = 0;
      iVar3 = iVar3 + 10;
    }
  }
  else if ((*(byte *)(param_1 + 5) & 4) == 0) {
    local_110[0] = '\\';
    local_110[1] = 0x73;
    local_110[2] = 0x74;
    DStack_10d = 0x73757461;
    uStack_109 = 0x5c;
    iVar3 = 8;
  }
  else {
    local_110[0] = '\\';
    local_110[1] = 0x62;
    local_110[2] = 0x61;
    DStack_10d = 0x5c636973;
    uStack_109 = 0x5c;
    local_108._0_1_ = 'i';
    local_108._1_1_ = 'n';
    local_108._2_1_ = 'f';
    local_108._3_1_ = 'o';
    local_104 = 0x5c;
    iVar3 = 0xd;
  }
  local_120.sa_data._2_4_ = *param_1;
  local_120.sa_family = 2;
  if ((local_120.sa_data._2_4_ == unaff_EBX[9]) && ((*(byte *)((int)param_1 + 0x15) & 2) != 0)) {
    local_120.sa_data._2_4_ = param_1[2];
    local_120.sa_data._0_2_ = *(undefined2 *)(param_1 + 3);
  }
  else {
    local_120.sa_data._0_2_ = *(undefined2 *)(param_1 + 1);
  }
  sendto(unaff_EBX[8],local_110,iVar3,0,&local_120,0x10);
  return;
}

