// FUN_0048b630 at 0048b630

void FUN_0048b630(int param_1,int *param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  int *unaff_EBX;
  int unaff_EBP;
  int iVar4;
  uint uVar5;
  int unaff_retaddr;
  
  iVar1 = param_1;
  iVar4 = *(int *)(param_1 + 0x30 + in_EAX * 4);
  if (iVar4 != 0) {
    FUN_00554b40(iVar4,*unaff_EBX);
    if ((int *)*unaff_EBX != (int *)0x0) {
      iVar4 = *param_2;
      param_2 = (int *)iVar4;
      if (iVar4 != 0) {
        uVar5 = 0;
        iVar2 = (**(code **)(*(int *)*unaff_EBX + 0x10))();
        if (iVar2 != 0) {
          do {
            (**(code **)(*(int *)*unaff_EBX + 0x14))(uVar5,&param_1);
            if (unaff_EBP != 0) {
              if (unaff_EBP == iVar4) {
                (**(code **)(*(int *)*unaff_EBX + 0x18))(uVar5,*(undefined4 *)(iVar1 + 0xec));
              }
              thunk_FUN_00419ca3();
              iVar4 = unaff_retaddr;
            }
            uVar5 = uVar5 + 1;
            uVar3 = (**(code **)(*(int *)*unaff_EBX + 0x10))();
          } while (uVar5 < uVar3);
        }
        thunk_FUN_00419ca3();
      }
      thunk_FUN_00419ca3();
    }
  }
  return;
}

