// FUN_00632d81 at 00632d81

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int __thiscall FUN_00632d81(int param_1,int param_2,ushort *param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 local_14;
  ushort local_10;
  ushort local_e;
  ushort local_c;
  ushort local_a;
  undefined4 local_8;
  
  iVar2 = (uint)*(ushort *)(param_1 + 0x42) * 0xb4 + *(int *)(param_1 + 0xa4);
  local_8 = DAT_0070374c;
  iVar1 = 0;
  if ((*(uint *)(param_1 + 0x118) & 8) == 0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x118) & 0x10) == 0) goto LAB_00632ea0;
  if (*(int *)(iVar2 + 0x98) == 0) {
LAB_00632e04:
    if (*(int *)(iVar2 + 0xa0) == 0) goto LAB_00632e0c;
LAB_00632e14:
    local_14 = 1;
  }
  else {
    if ((param_2 == 0) || (*(int *)(iVar2 + 0xa0) != 0)) {
      if ((*param_3 <= *(ushort *)(iVar2 + 0xac)) &&
         ((param_3[1] <= *(ushort *)(iVar2 + 0xae) && (param_3[2] <= *(ushort *)(iVar2 + 0xb0)))))
      goto LAB_00632ea0;
      goto LAB_00632e04;
    }
LAB_00632e0c:
    local_14 = 0;
    if (param_2 != 0) goto LAB_00632e14;
  }
  local_10 = *(ushort *)(iVar2 + 0xac);
  if (*(ushort *)(iVar2 + 0xac) <= *param_3) {
    local_10 = *param_3;
  }
  local_e = *(ushort *)(iVar2 + 0xae);
  if (*(ushort *)(iVar2 + 0xae) <= param_3[1]) {
    local_e = param_3[1];
  }
  local_c = *(ushort *)(iVar2 + 0xb0);
  if (*(ushort *)(iVar2 + 0xb0) <= param_3[2]) {
    local_c = param_3[2];
  }
  iVar1 = FUN_006323a4(local_14,&local_10);
  if (iVar1 < 0) {
    return iVar1;
  }
  *(undefined4 *)(iVar2 + 0xa0) = local_14;
  *(ushort *)(iVar2 + 0xac) = local_10;
  *(ushort *)(iVar2 + 0xae) = local_e;
  *(ushort *)(iVar2 + 0xb0) = local_c;
LAB_00632ea0:
  if ((*(int *)(iVar2 + 0x90) == 0) || (*(ushort *)(iVar2 + 0xb2) < param_3[3])) {
    uVar3 = param_3[3];
    if (param_3[3] < *(ushort *)(iVar2 + 0xb2)) {
      uVar3 = *(ushort *)(iVar2 + 0xb2);
    }
    local_a = uVar3;
    iVar1 = FUN_006324d5(0,&local_10);
    if (-1 < iVar1) {
      *(ushort *)(iVar2 + 0xb2) = uVar3;
    }
  }
  return iVar1;
}

