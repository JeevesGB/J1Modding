// FUN_004abfe0 at 004abfe0

void FUN_004abfe0(void)

{
  float fVar1;
  int in_EAX;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  int local_18;
  int *local_14;
  undefined1 local_c [4];
  undefined4 local_8;
  int local_4;
  
  local_14 = (int *)(in_EAX + 0x408);
  local_18 = 1;
  piVar6 = &DAT_007178ec;
  do {
    iVar3 = 4;
    pfVar5 = (float *)(in_EAX + 0x3dc);
    piVar7 = piVar6 + -7;
    do {
      if ((*piVar7 != 0) &&
         ((*piVar7 != *(int *)(&DAT_00717820 + (int)pfVar5[-4] * 4) ||
          ((float)(piVar6[-2] * iVar3) < *pfVar5)))) goto LAB_004ac156;
      iVar3 = iVar3 + -1;
      piVar7 = piVar7 + 1;
      pfVar5 = pfVar5 + 1;
    } while (0 < iVar3);
    if (*piVar6 == 0) {
      puVar2 = &DAT_007178ec;
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 8;
      } while ((int)puVar2 < 0x717a0c);
      *piVar6 = 1;
      iVar3 = thunk_FUN_01069d80(local_18);
      *(float *)(iVar3 + 0x2c) =
           (float)(piVar6[-3] * *(int *)(in_EAX + 0x3ec)) * *(float *)(in_EAX + 0x40);
      iVar4 = *local_14 + 1;
      *local_14 = iVar4;
      if (iVar4 < 9) {
        fVar1 = *(float *)(iVar3 + 0x2c) / (float)iVar4;
      }
      else {
        fVar1 = *(float *)(iVar3 + 0x2c) * 0.01;
      }
      *(float *)(iVar3 + 0x2c) = fVar1;
      fVar1 = *(float *)(iVar3 + 0x2c);
      *(undefined4 *)(in_EAX + 0x3c) = 0x40400000;
      *(float *)(in_EAX + 0x28) = *(float *)(in_EAX + 0x28) + fVar1;
      *(undefined4 *)(iVar3 + 0x34) = 0x40000000;
      *(undefined4 *)(iVar3 + 0x30) = 0;
      *(int *)(in_EAX + 0x3ec) = *(int *)(in_EAX + 0x3ec) + piVar6[-1];
      if (0x19 < *(int *)(in_EAX + 0x3ec)) {
        *(undefined4 *)(in_EAX + 0x3ec) = 0x19;
      }
      FUN_00429ef0(0x40a00000,1,0);
      *(char *)(*(int *)(SUB_0075dc74 + 0x9c) + 0xcb5) = (char)local_18;
      if (DAT_0075df6c != 0) {
        local_4 = local_18 + 100;
        local_c[0] = 0x1a;
        local_8 = 0;
        FUN_00598f30(0xfffffffe,local_c,0xc,1);
      }
    }
LAB_004ac156:
    local_18 = local_18 + 1;
    local_14 = local_14 + 1;
    piVar6 = piVar6 + 8;
    if (0x717a0b < (int)piVar6) {
      return;
    }
  } while( true );
}

