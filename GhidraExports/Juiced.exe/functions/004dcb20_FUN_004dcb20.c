// FUN_004dcb20 at 004dcb20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004dcb20(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined1 auStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if ((((*(int *)(param_2 + 0x88) == 5) || (*(int *)(param_2 + 0x88) == 0xc)) &&
      (*(float *)(param_1 + 0x14) == 0.0)) || (*(float *)(param_1 + 0x34) < 0.0)) {
    FUN_005a86c0("CLICK",0x3f800000);
    iVar3 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar3 + 0xbc) == 0) {
      pcVar4 = "";
      *(undefined4 *)(iVar3 + 0xbc) = 6;
      do {
        cVar2 = *pcVar4;
        pcVar4[iVar3 + -0x6ed828] = cVar2;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
    }
  }
  if (0.0 <= *(float *)(param_1 + 0x30)) {
    *(float *)(param_1 + 0x30) =
         *(float *)(param_1 + 0x30) - *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
  }
  else if (*(float *)(param_1 + 0x14) == 0.0) {
    if ((*(float *)(param_1 + 0x34) < 0.75) && (*(int *)(param_1 + 0x38) == 0)) {
      FUN_005a9f60();
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    iVar3 = SUB_0075dc74;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x1c);
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - *(float *)(*(int *)(iVar3 + 4) + 0x1c)
    ;
  }
  else {
    FUN_005a86c0("SWOOSH",0x3f800000);
    if (0.0 <= *(float *)(param_1 + 0x14)) {
      if (*(float *)(param_1 + 0x14) <= 50.0) {
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) - 0.5;
        fVar1 = *(float *)(param_1 + 0x10) + 0.5;
      }
      else {
        *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) - 10.0;
        fVar1 = *(float *)(param_1 + 0x10) + 10.0;
      }
    }
    else if (-50.0 <= *(float *)(param_1 + 0x14)) {
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 0.5;
      fVar1 = *(float *)(param_1 + 0x10) - 0.5;
    }
    else {
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 10.0;
      fVar1 = *(float *)(param_1 + 0x10) - 10.0;
    }
    *(float *)(param_1 + 0x10) = fVar1;
    if (ABS(*(float *)(param_1 + 0x14)) < 0.6) {
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
  }
  fVar1 = *(float *)(param_1 + 0x10) * 0.00066666666;
  if (1.0 < fVar1) {
    fVar1 = 1.0;
  }
  *(float *)(*(int *)(param_1 + 0x3c) + 0xf0) = fVar1;
  if (*(float *)(param_1 + 0x14) <= 0.0) {
    puVar5 = &DAT_006ee9c4;
  }
  else {
    puVar5 = &DAT_006f0798;
  }
  FUN_0059c000(puVar5,(int)ROUND(*(float *)(param_1 + 0x14)));
  iVar3 = *(int *)(param_1 + 0x40);
  FUN_0049a580();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  fVar1 = *(float *)(param_1 + 0x10);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  FUN_004a3a30((int)ROUND(fVar1),auStack_24);
  iVar3 = *(int *)(param_1 + 0x44);
  FUN_0049a580();
  iVar3 = *(int *)(iVar3 + 0x108);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x18) = 1;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
  }
  return 1;
}

