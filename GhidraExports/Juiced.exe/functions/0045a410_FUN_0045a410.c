// FUN_0045a410 at 0045a410

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045a410(int *param_1)

{
  float *in_EAX;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float local_78 [2];
  float fStack_70;
  float afStack_68 [2];
  float fStack_60;
  float fStack_58;
  float local_50 [2];
  float fStack_48;
  float local_40 [10];
  float fStack_18;
  
  if (in_EAX != (float *)0x0) {
    local_78[0] = 0.0;
    FUN_005b3cf0(param_1[1],in_EAX,1);
    (**(code **)((int)in_EAX[-1] + 4))(local_40,local_50);
    if (*(int *)(*param_1 + 0xc) == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(*(int *)(*param_1 + 0xc) + -4);
    }
    (**(code **)(*piVar1 + 4))(afStack_68,local_78);
    pfVar4 = local_40;
    pfVar3 = in_EAX;
    for (iVar2 = 0xc; pfVar3 = pfVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar4 = *pfVar3;
      pfVar4 = pfVar4 + 1;
    }
    fStack_18 = ((local_78[0] - afStack_68[0]) * _DAT_007243bc) / (fStack_58 - fStack_48);
    local_40[0] = ((0.0 - fStack_70) * _DAT_007243b8) / (fStack_60 - local_50[0]);
    pfVar3 = local_40;
    for (iVar2 = 0xc; in_EAX = in_EAX + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_EAX = *pfVar3;
      pfVar3 = pfVar3 + 1;
    }
    FUN_00534170();
  }
  return;
}

