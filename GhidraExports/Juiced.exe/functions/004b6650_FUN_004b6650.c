// FUN_004b6650 at 004b6650

void __fastcall FUN_004b6650(undefined4 *param_1)

{
  char cVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_10;
  
  FUN_004094b0();
  param_1[0x3e4] = in_EAX;
  iVar3 = _rand();
  fVar2 = (float)iVar3;
  if (iVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[0x3e6] = 0;
  param_1[0x3e5] = fVar2 * 9.155553e-05 + 4.0;
  if (param_1[in_EAX * 0x12 + 0x20f] == 0) {
    iVar3 = *(int *)(*(int *)(DAT_00727c20 + 0x78) + 0x1c);
    if (iVar3 == 9) {
      thunk_FUN_0106a1b0(param_1[in_EAX * 0x12 + 0x220],&DAT_0075fe20,&DAT_0075fd00,0,0);
      iVar3 = *(int *)(DAT_00727c20 + 0x78);
      *(undefined2 *)(iVar3 + ((*(int *)(iVar3 + 0x68) + 6) * 3 + *(int *)(iVar3 + 0x6c)) * 2) =
           *(undefined2 *)(iVar3 + 0x5c);
    }
    else {
      if (iVar3 == 7) {
        uVar6 = param_1[in_EAX * 0x12 + 0x220];
        puVar9 = (undefined4 *)0x0;
        puVar8 = &DAT_0075fd00;
        puVar7 = &DAT_0075fde0;
      }
      else if (((*(int **)(DAT_00727c20 + 0x84))[1] - **(int **)(DAT_00727c20 + 0x84) & 0xfffffffcU)
               == 0) {
        uVar6 = param_1[in_EAX * 0x12 + 0x220];
        puVar9 = (undefined4 *)0x0;
        puVar8 = &DAT_0075fd00;
        puVar7 = &DAT_0075fe20;
      }
      else {
        uVar6 = param_1[in_EAX * 0x12 + 0x220];
        puVar9 = &DAT_0075fd00;
        puVar8 = &DAT_0075fde0;
        puVar7 = &DAT_0075fe20;
      }
      thunk_FUN_0106a1b0(uVar6,puVar7,puVar8,puVar9,0);
    }
    uVar6 = param_1[in_EAX * 0x12 + 0x20f];
    param_1[0x20d] = param_1[in_EAX * 0x12 + 0x220];
    param_1[0x1e1] = uVar6;
    *param_1 = 2;
    pcVar5 = (char *)(param_1 + in_EAX * 0x12 + 0x210);
    iVar3 = 0x788 - (int)pcVar5;
    do {
      cVar1 = *pcVar5;
      pcVar5[(int)param_1 + iVar3] = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
  }
  else if (param_1[in_EAX * 0x12 + 0x20f] == 1) {
    iVar3 = param_1[in_EAX * 0x12 + 0x220];
    if (iVar3 == -1) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x44 + iVar3 * 4);
    }
    if (*(int *)(iVar4 + 0xac) == 0) {
      thunk_FUN_0106a1b0(iVar3,&DAT_0075fd60,&DAT_0075fd00,0,0);
      uVar6 = param_1[in_EAX * 0x12 + 0x20f];
      param_1[0x20d] = param_1[in_EAX * 0x12 + 0x220];
      param_1[0x1e1] = uVar6;
      pcVar5 = (char *)(param_1 + in_EAX * 0x12 + 0x210);
      *param_1 = 2;
      iVar3 = 0x788 - (int)pcVar5;
      do {
        cVar1 = *pcVar5;
        pcVar5[(int)param_1 + iVar3] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (param_1[in_EAX * 0x12 + 0x220] == -1) {
        param_1[1000] = 0;
      }
      else {
        param_1[1000] =
             *(undefined4 *)
              (*(int *)(SUB_0075dc74 + 0x80) + 0x44 + param_1[in_EAX * 0x12 + 0x220] * 4);
      }
    }
    else {
      param_1[0x3e6] = 1;
      thunk_FUN_0106a1b0(0,&DAT_0075fd00,0,0,0);
      uVar6 = param_1[in_EAX * 0x12 + 0x20f];
      param_1[0x20d] = param_1[in_EAX * 0x12 + 0x220];
      param_1[0x1e1] = uVar6;
      *param_1 = 2;
      pcVar5 = (char *)(param_1 + in_EAX * 0x12 + 0x210);
      iVar3 = 0x788 - (int)pcVar5;
      do {
        cVar1 = *pcVar5;
        pcVar5[(int)param_1 + iVar3] = cVar1;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
    }
  }
  if (local_10 != 0) {
    FUN_0059ade0();
  }
  return;
}

