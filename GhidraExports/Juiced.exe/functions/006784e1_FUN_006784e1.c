// FUN_006784e1 at 006784e1

int FUN_006784e1(int *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  int iVar4;
  
  if (((param_1 == (int *)0x0) || ((undefined4 *)param_1[7] == (undefined4 *)0x0)) ||
     (*param_1 == 0)) goto switchD_00678522_default;
  iVar4 = -5;
  if (param_2 == 4) {
    param_2 = -5;
  }
  else {
    param_2 = 0;
  }
  switch(*(undefined4 *)param_1[7]) {
  case 0:
    if (param_1[1] == 0) {
      return -5;
    }
    param_1[2] = param_1[2] + 1;
    param_1[1] = param_1[1] + -1;
    *(uint *)(param_1[7] + 4) = (uint)*(byte *)*param_1;
    puVar3 = (undefined4 *)param_1[7];
    uVar2 = puVar3[1];
    *param_1 = *param_1 + 1;
    if (((byte)uVar2 & 0xf) != 8) {
      *puVar3 = 0xd;
      param_1[6] = (int)"unknown compression method";
      goto LAB_0067870b;
    }
    if ((uint)puVar3[4] < ((uint)puVar3[1] >> 4) + 8) {
      *puVar3 = 0xd;
      param_1[6] = (int)"invalid window size";
      goto LAB_0067870b;
    }
    *puVar3 = 1;
    iVar4 = param_2;
  case 1:
    if (param_1[1] != 0) {
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      bVar1 = *(byte *)*param_1;
      *param_1 = (int)((byte *)*param_1 + 1);
      puVar3 = (undefined4 *)param_1[7];
      if ((puVar3[1] * 0x100 + (uint)bVar1) % 0x1f != 0) {
        *puVar3 = 0xd;
        param_1[6] = (int)"incorrect header check";
LAB_0067870b:
        iVar4 = FUN_0040b0d5();
        return iVar4;
      }
      if ((bVar1 & 0x20) == 0) {
        *puVar3 = 7;
        iVar4 = FUN_00678715(unaff_ESI,unaff_EBX);
        return iVar4;
      }
      *(undefined4 *)param_1[7] = 2;
      iVar4 = param_2;
switchD_00678522_caseD_2:
      if (param_1[1] != 0) {
        param_1[2] = param_1[2] + 1;
        param_1[1] = param_1[1] + -1;
        *(uint *)(param_1[7] + 8) = (uint)*(byte *)*param_1 << 0x18;
        *param_1 = *param_1 + 1;
        *(undefined4 *)param_1[7] = 3;
        iVar4 = param_2;
switchD_00678522_caseD_3:
        if (param_1[1] != 0) {
          param_1[2] = param_1[2] + 1;
          param_1[1] = param_1[1] + -1;
          *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x10000;
          *param_1 = *param_1 + 1;
          *(undefined4 *)param_1[7] = 4;
          iVar4 = param_2;
switchD_00678522_caseD_4:
          if (param_1[1] != 0) {
            param_1[2] = param_1[2] + 1;
            param_1[1] = param_1[1] + -1;
            *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x100;
            *param_1 = *param_1 + 1;
            *(undefined4 *)param_1[7] = 5;
            iVar4 = param_2;
switchD_00678522_caseD_5:
            if (param_1[1] != 0) {
              param_1[2] = param_1[2] + 1;
              param_1[1] = param_1[1] + -1;
              *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1;
              *param_1 = *param_1 + 1;
              param_1[0xc] = ((undefined4 *)param_1[7])[2];
              *(undefined4 *)param_1[7] = 6;
              iVar4 = 2;
            }
          }
        }
      }
    }
    break;
  case 2:
    goto switchD_00678522_caseD_2;
  case 3:
    goto switchD_00678522_caseD_3;
  case 4:
    goto switchD_00678522_caseD_4;
  case 5:
    goto switchD_00678522_caseD_5;
  case 6:
    *(undefined4 *)param_1[7] = 0xd;
    param_1[6] = (int)"need dictionary";
    *(undefined4 *)(param_1[7] + 4) = 0;
  default:
switchD_00678522_default:
    iVar4 = -2;
    break;
  case 7:
    iVar4 = FUN_006a8ee8(*(undefined4 *)(param_1[7] + 0x14),param_1,0xfffffffb);
    if (iVar4 == -3) {
      *(undefined4 *)param_1[7] = 0xd;
      *(undefined4 *)(param_1[7] + 4) = 0;
      iVar4 = FUN_00678715(unaff_ESI,unaff_EBX);
      return iVar4;
    }
    if (iVar4 == 0) {
      iVar4 = param_2;
    }
    if (iVar4 != 1) {
      return iVar4;
    }
    FUN_006a8dfe(*(undefined4 *)(param_1[7] + 0x14),param_1,param_1[7] + 4);
    puVar3 = (undefined4 *)param_1[7];
    if (puVar3[3] != 0) {
      *puVar3 = 0xc;
      iVar4 = FUN_00678715(unaff_ESI,unaff_EBX);
      return iVar4;
    }
    *puVar3 = 8;
    iVar4 = param_2;
  case 8:
    if (param_1[1] != 0) {
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(uint *)(param_1[7] + 8) = (uint)*(byte *)*param_1 << 0x18;
      *param_1 = *param_1 + 1;
      *(undefined4 *)param_1[7] = 9;
      iVar4 = param_2;
switchD_00678522_caseD_9:
      if (param_1[1] == 0) {
        return iVar4;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x10000;
      *param_1 = *param_1 + 1;
      *(undefined4 *)param_1[7] = 10;
      iVar4 = param_2;
switchD_00678522_caseD_a:
      if (param_1[1] == 0) {
        return iVar4;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1 * 0x100;
      *param_1 = *param_1 + 1;
      *(undefined4 *)param_1[7] = 0xb;
      iVar4 = param_2;
switchD_00678522_caseD_b:
      if (param_1[1] == 0) {
        return iVar4;
      }
      param_1[2] = param_1[2] + 1;
      param_1[1] = param_1[1] + -1;
      *(int *)(param_1[7] + 8) = *(int *)(param_1[7] + 8) + (uint)*(byte *)*param_1;
      puVar3 = (undefined4 *)param_1[7];
      *param_1 = *param_1 + 1;
      if (puVar3[1] == puVar3[2]) {
        *(undefined4 *)param_1[7] = 0xc;
LAB_00678725:
        return 1;
      }
      *puVar3 = 0xd;
      param_1[6] = (int)"incorrect data check";
      goto LAB_0067870b;
    }
    break;
  case 9:
    goto switchD_00678522_caseD_9;
  case 10:
    goto switchD_00678522_caseD_a;
  case 0xb:
    goto switchD_00678522_caseD_b;
  case 0xc:
    goto LAB_00678725;
  case 0xd:
    return -3;
  }
  return iVar4;
}

