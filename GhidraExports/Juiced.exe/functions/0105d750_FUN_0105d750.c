// FUN_0105d750 at 0105d750

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0105d750(int param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int unaff_EBX;
  int *piVar5;
  int iVar6;
  char local_78 [24];
  char local_60 [10];
  char local_56 [10];
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_004e6830();
  piVar2 = *(int **)(**(int **)(param_1 + 0x804 + unaff_EBX * 4) +
                    *(int *)(param_1 + 0x7f4 + unaff_EBX * 4) * 4);
  pcVar3 = (char *)(*piVar2 + 0x1c);
  iVar6 = -(int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(local_78 + iVar6)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  local_48 = piVar2[6];
  local_44 = piVar2[7];
  local_40 = piVar2[8];
  local_4c = piVar2[0xb];
  local_3c = piVar2[0xe];
  local_38 = piVar2[0x13];
  local_30 = piVar2[9];
  local_2c = piVar2[10];
  local_28 = piVar2[0xc];
  local_24 = piVar2[0xd];
  local_34 = piVar2[0x12];
  local_20 = piVar2[0xf];
  local_1c = piVar2[0x10];
  local_18 = piVar2[0x11];
  local_14 = piVar2[0x16];
  local_10 = piVar2[0x17];
  local_c = piVar2[0x18];
  local_8 = piVar2[0x2c];
  pcVar3 = local_60;
  piVar5 = piVar2 + 1;
  iVar6 = 10;
  do {
    if ((char)*piVar5 == -1) {
      *pcVar3 = -1;
    }
    else {
      *pcVar3 = (char)*piVar5;
    }
    piVar5 = (int *)((int)piVar5 + 1);
    pcVar3 = pcVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pcVar4 = local_56;
  pcVar3 = (char *)((int)piVar2 + 0xe);
  iVar6 = 10;
  do {
    if (*pcVar3 == -1) {
      *pcVar4 = -1;
    }
    else {
      *pcVar4 = *pcVar3;
    }
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  thunk_FUN_01069150();
  FUN_007af270(&DAT_01056368,&stack0xffffff80);
  return;
}

