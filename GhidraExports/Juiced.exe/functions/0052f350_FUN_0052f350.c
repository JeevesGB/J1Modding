// FUN_0052f350 at 0052f350

void __fastcall FUN_0052f350(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fStack_40;
  float fStack_3c;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  fStack_3c = 0.0;
  fStack_40 = 7.617833e-39;
  (**(code **)*puVar4)();
  if (DAT_0075e194 == 0) {
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x130);
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(iVar1 + -4);
    }
    fStack_40 = 1.4013e-45;
    (**(code **)*puVar4)();
  }
  else {
    fStack_40 = 0.0;
    (**(code **)(**(int **)(param_1 + 0x10) + 0x104))(*(int **)(param_1 + 0x10),1);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
  if (*(int *)(iVar1 + 0x120) != 0) {
    iVar1 = *(int *)(iVar1 + 0x120);
    if (iVar1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(iVar1 + -4);
    }
    (**(code **)*puVar4)(2);
    if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 0x38) != 0) {
      thunk_FUN_0051b627();
      fStack_40 = 0.5;
      fStack_3c = 0.5;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x178))(*(int **)(param_1 + 0x10),0x34,&fStack_40,1)
      ;
      iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
      iVar2 = *(int *)(iVar1 + 0x164);
      if ((iVar2 == 0) || (iVar2 == 4)) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0x104))(*(int **)(param_1 + 0x10),3,0);
      }
      else {
        iVar1 = *(int *)(iVar1 + 0x164);
        if (iVar1 == 0) {
          (*(code *)*puRam00000000)(3);
        }
        else {
          (*(code *)**(undefined4 **)(iVar1 + -4))(3);
        }
      }
      goto LAB_0052f478;
    }
  }
  thunk_FUN_0051b627();
LAB_0052f478:
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
  if (*(int *)(iVar1 + 0x38) == 0) {
    fStack_40 = *(float *)(iVar1 + 0x28);
    fStack_3c = *(float *)(iVar1 + 0x2c);
    uVar5 = 0;
  }
  else {
    uStack_14 = *(undefined4 *)(iVar1 + 0x174);
    piVar3 = *(int **)(*(int *)(param_1 + 0x2c) + 4);
    (**(code **)(*piVar3 + 0x48))(piVar3,0,auStack_20,1);
    iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
    fStack_40 = *(float *)(iVar1 + 0x28);
    fStack_3c = *(float *)(iVar1 + 0x2c);
    uVar5 = 2;
  }
  fStack_40 = fStack_40 * 0.0019569471;
  fStack_3c = fStack_3c * 0.0019569471;
  piVar3 = *(int **)(*(int *)(param_1 + 0x2c) + 4);
  (**(code **)(*piVar3 + 0x48))(piVar3,uVar5,&fStack_40,1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x44);
  fStack_40 = *(float *)(iVar1 + 0x70) * 0.0019569471;
  fStack_3c = *(float *)(iVar1 + 0x74) * 0.0019569471;
  piVar3 = *(int **)(*(int *)(param_1 + 0x2c) + 4);
  (**(code **)(*piVar3 + 0x48))(piVar3,1,&fStack_40,1);
  FUN_005046d0(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + 0x44) + 2000));
  FUN_00514e90(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  return;
}

