// FUN_004735f0 at 004735f0

void FUN_004735f0(void)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined2 *local_10;
  undefined2 *local_c;
  
  uVar5 = 0;
  FUN_004094b0();
  if (DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0) {
    do {
      piVar2 = DAT_0075e020;
      if (local_10 != local_c) {
        *local_10 = 0;
        local_c = local_10;
      }
      if (uVar5 < (uint)(piVar2[6] - piVar2[5] >> 2)) {
        uVar3 = *(undefined4 *)(piVar2[5] + uVar5 * 4);
      }
      else {
        uVar3 = 0xffffffff;
      }
      (**(code **)(*piVar2 + 0x34))(uVar3);
      FUN_0042e410();
      FUN_004e9d50();
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2));
  }
  iVar6 = 0;
  if (DAT_00727ccc != 1 && -1 < DAT_00727ccc + -1) {
    do {
      piVar2 = DAT_0075e020;
      if (local_10 != local_c) {
        *local_10 = 0;
        local_c = local_10;
      }
      if (piVar2[6] - piVar2[5] >> 2 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)piVar2[5];
      }
      (**(code **)(*piVar2 + 0x34))(uVar3);
      FUN_0042e410();
      iVar6 = iVar6 + 1;
      FUN_004e9d50();
    } while (iVar6 < DAT_00727ccc + -1);
  }
  if (DAT_00727ce0 == 0) {
    uVar3 = 6;
  }
  else {
    uVar3 = 2;
  }
  (**(code **)(*DAT_0075df6c + 0x1c))
            (&DAT_00727ca4,(DAT_007691b4 - DAT_007691b0) / 0x208,uVar3,0xffffffff);
  if (DAT_0075df64 != 0) {
    DAT_0075df6c[4] = 0;
  }
  FUN_004ea760();
  if (DAT_0075e020 != (int *)0x0) {
    FUN_004ee830();
  }
  iVar6 = SUB_0075dc74;
  **(undefined4 **)(SUB_0075dc74 + 0x6c) = 1;
  *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 4) = 5;
  *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x58) = 1;
  *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x5c) = 0;
  *(undefined4 *)(*(int *)(iVar6 + 0x6c) + 0x50) = 1;
  FUN_005a86c0("CLICK",0x3f800000);
  iVar6 = *(int *)(local_c + 0x20);
  if (*(int *)(iVar6 + 0xbc) == 0) {
    pcVar4 = "link_lobby";
    *(undefined4 *)(iVar6 + 0xbc) = 1;
    do {
      cVar1 = *pcVar4;
      pcVar4[iVar6 + -0x6f1174] = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  if (local_10 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return;
}

