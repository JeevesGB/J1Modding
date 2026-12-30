// FUN_005db4b6 at 005db4b6

int FUN_005db4b6(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                uint param_7,int param_8)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined1 local_a4 [64];
  undefined1 local_64 [12];
  int local_58;
  int local_4c;
  int local_48;
  undefined1 local_44 [12];
  int local_38;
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
  
  FUN_005eab93();
  piVar1 = param_4;
  if (param_1 == (int *)0x0) {
    iVar3 = -0x7789f794;
    goto LAB_005db6bb;
  }
  if (param_4 == (int *)0x0) {
    iVar3 = -0x7789f794;
    goto LAB_005db6bb;
  }
  (**(code **)(*param_1 + 0x30))(param_1,local_64);
  (**(code **)(*piVar1 + 0x30))(piVar1,local_44);
  if (((param_7 & 0xffff) == 5) || (param_8 != 0)) {
LAB_005db621:
    uVar2 = 1;
    if (param_1 == piVar1) {
      uVar2 = 0x10001;
    }
    iVar3 = FUN_005ead67(&local_cc,piVar1,param_5,param_6,0,uVar2);
    if ((iVar3 < 0) ||
       (iVar3 = FUN_005d9d6e(param_1,param_2,param_3,local_cc,local_c8,local_c4,param_5,local_a4,
                             param_7,param_8), iVar3 < 0)) goto LAB_005db6bb;
    if ((local_38 == 0) && (local_58 != 0)) {
      (**(code **)(*piVar1 + 0xc))(piVar1,&param_1);
      iVar3 = (**(code **)(*param_1 + 0xc))(param_1);
      (**(code **)(*param_1 + 8))(param_1);
      if (iVar3 != 0) {
        iVar3 = -0x7789f798;
        goto LAB_005db6bb;
      }
    }
  }
  else {
    if (param_2 != param_5) {
      if ((param_2 != (int *)0x0) && (param_5 != (int *)0x0)) {
        iVar3 = 0x100;
        bVar6 = true;
        piVar4 = param_2;
        piVar5 = param_5;
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *piVar4 == *piVar5;
          piVar4 = piVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (bVar6);
        if (bVar6) goto LAB_005db546;
      }
      goto LAB_005db621;
    }
LAB_005db546:
    if (param_3 == (int *)0x0) {
      local_14 = 0;
      local_10 = 0;
      local_c = local_4c;
      local_8 = local_48;
    }
    else {
      local_14 = *param_3;
      local_10 = param_3[1];
      local_c = param_3[2];
      local_8 = param_3[3];
    }
    if (param_6 == (int *)0x0) {
      local_24 = 0;
      local_20 = 0;
      local_1c = local_2c;
      local_18 = local_28;
    }
    else {
      local_24 = *param_6;
      local_20 = param_6[1];
      local_1c = param_6[2];
      local_18 = param_6[3];
    }
    if ((local_c - local_14 != local_1c - local_24) || (local_8 - local_10 != local_18 - local_20))
    goto LAB_005db621;
    (**(code **)(*piVar1 + 0xc))(piVar1,&param_4);
    FUN_005e2195(1);
    iVar3 = -0x7fffbffb;
    if (local_58 == 0) {
      if (local_38 == 0) {
        iVar3 = (**(code **)(*param_4 + 0x88))(param_4,piVar1,&local_24,param_1,&local_14,0);
      }
      else if (local_38 == 2) {
        iVar3 = (**(code **)(*param_4 + 0x78))(param_4,piVar1,&local_24,param_1,&local_14);
      }
    }
    FUN_005e2195(0);
    (**(code **)(*param_4 + 8))(param_4);
    if (iVar3 < 0) goto LAB_005db621;
  }
  iVar3 = 0;
LAB_005db6bb:
  thunk_FUN_005eac85();
  return iVar3;
}

