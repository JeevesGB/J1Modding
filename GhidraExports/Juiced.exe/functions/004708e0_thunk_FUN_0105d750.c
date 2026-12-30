// thunk_FUN_0105d750 at 004708e0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0105d750(int param_1)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int unaff_EBX;
  int *piVar5;
  int iVar6;
  char acStack_78 [24];
  char acStack_60 [10];
  char acStack_56 [10];
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  uStack_4 = DAT_0070374c;
  FUN_004e6830();
  piVar2 = *(int **)(**(int **)(param_1 + 0x804 + unaff_EBX * 4) +
                    *(int *)(param_1 + 0x7f4 + unaff_EBX * 4) * 4);
  pcVar3 = (char *)(*piVar2 + 0x1c);
  iVar6 = -(int)pcVar3;
  do {
    cVar1 = *pcVar3;
    pcVar3[(int)(acStack_78 + iVar6)] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iStack_48 = piVar2[6];
  iStack_44 = piVar2[7];
  iStack_40 = piVar2[8];
  iStack_4c = piVar2[0xb];
  iStack_3c = piVar2[0xe];
  iStack_38 = piVar2[0x13];
  iStack_30 = piVar2[9];
  iStack_2c = piVar2[10];
  iStack_28 = piVar2[0xc];
  iStack_24 = piVar2[0xd];
  iStack_34 = piVar2[0x12];
  iStack_20 = piVar2[0xf];
  iStack_1c = piVar2[0x10];
  iStack_18 = piVar2[0x11];
  iStack_14 = piVar2[0x16];
  iStack_10 = piVar2[0x17];
  iStack_c = piVar2[0x18];
  iStack_8 = piVar2[0x2c];
  pcVar3 = acStack_60;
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
  pcVar4 = acStack_56;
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

