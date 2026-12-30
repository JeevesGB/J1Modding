// thunk_FUN_01060320 at 00423340

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __fastcall
thunk_FUN_01060320(int param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  undefined4 extraout_EDX;
  int unaff_EBX;
  
  if (param_1 != *(int *)(unaff_EBX + 4)) {
    if (param_5 != 0) {
      iVar2 = FUN_004eea60(0x18);
      if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
        *(undefined4 *)(iVar2 + 0x10) = *in_EAX;
        *(undefined4 *)(iVar2 + 0x14) = in_EAX[1];
      }
      *(int *)(param_1 + 0xc) = iVar2;
      if (param_1 == *(int *)(*(int *)(unaff_EBX + 4) + 0xc)) {
        *(int *)(*(int *)(unaff_EBX + 4) + 0xc) = iVar2;
      }
      goto LAB_010603ce;
    }
    if (param_4 == 0) {
      LOCK();
      UNLOCK();
      return CONCAT44(param_2,*in_EAX);
    }
  }
  iVar2 = FUN_004eea60(0x18);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *in_EAX;
    *(undefined4 *)(iVar2 + 0x14) = in_EAX[1];
  }
  *(int *)(param_1 + 8) = iVar2;
  iVar1 = *(int *)(unaff_EBX + 4);
  if (param_1 == iVar1) {
    *(int *)(iVar1 + 4) = iVar2;
    *(int *)(*(int *)(unaff_EBX + 4) + 0xc) = iVar2;
  }
  else if (param_1 == *(int *)(iVar1 + 8)) {
    *(int *)(iVar1 + 8) = iVar2;
  }
LAB_010603ce:
  *(int *)(iVar2 + 4) = param_1;
  *(undefined4 *)(iVar2 + 8) = 0;
  *(undefined4 *)(iVar2 + 0xc) = 0;
  thunk_FUN_0105b1a0();
  *(int *)(unaff_EBX + 8) = *(int *)(unaff_EBX + 8) + 1;
  *param_3 = iVar2;
  return CONCAT44(extraout_EDX,param_3);
}

