// FUN_005203e0 at 005203e0

void FUN_005203e0(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,int *param_8)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_EAX;
  int iVar5;
  undefined4 *puVar6;
  int unaff_EBX;
  int *piVar7;
  int *piStack_60;
  float fStack_58;
  undefined4 uStack_44;
  undefined4 uVar8;
  int iStack_c;
  
  piVar2 = param_8;
  if (*(int *)(in_EAX + 8) != 0) {
    piVar7 = *(int **)(in_EAX + 8);
    piVar1 = (int *)((int)piVar7 + *(int *)(piVar7[1] + 4) + 8);
    *piVar1 = *piVar1 + 1;
    iVar5 = (**(code **)(*piVar7 + 4))(0x10002,0,&param_8);
    if (iVar5 == 0) {
      iVar5 = *(int *)(piVar7[1] + 4);
      piVar2 = (int *)(iVar5 + 8 + (int)piVar7);
      *piVar2 = *piVar2 + -1;
      uVar3 = *(uint *)(iVar5 + 8 + (int)piVar7);
      puVar6 = (undefined4 *)(iVar5 + 4 + (int)piVar7);
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if (-1 < (int)uVar3) {
          (**(code **)*puVar6)(1);
          return;
        }
LAB_00520739:
        (**(code **)*puVar6)(0);
        return;
      }
    }
    else {
      (**(code **)*param_5)(0,&stack0xffffffe8);
      uVar8 = 1;
      (**(code **)*param_3)(1,&stack0xffffffe4);
      (**(code **)(*param_1 + 4))();
      FUN_00523a10();
      piVar1 = *(int **)(in_EAX + 2000);
      if (iStack_c == 0) {
        uStack_44 = 2;
        iVar5 = 0;
        (**(code **)(*piVar1 + 0x10c))(piVar1,0,1);
        piStack_60 = *(int **)(in_EAX + 2000);
        fStack_58 = 2.8026e-45;
        (**(code **)(*piStack_60 + 0x10c))();
        (**(code **)(**(int **)(in_EAX + 2000) + 0x10c))(*(int **)(in_EAX + 2000),0,4,2);
        (**(code **)(**(int **)(in_EAX + 2000) + 0x10c))(*(int **)(in_EAX + 2000),0,5,2);
        (**(code **)(**(int **)(in_EAX + 2000) + 0x10c))(*(int **)(in_EAX + 2000),1,1,1);
        (**(code **)(**(int **)(in_EAX + 2000) + 0x10c))(*(int **)(in_EAX + 2000),1,4,1);
        (**(code **)(**(int **)(in_EAX + 2000) + 0xe4))(*(int **)(in_EAX + 2000),0x1c,0);
      }
      else {
        uStack_44 = 1;
        iVar5 = 0;
        (**(code **)(*piVar1 + 0x10c))(piVar1,0,4);
        piStack_60 = *(int **)(in_EAX + 2000);
        fStack_58 = 1.4013e-45;
        (**(code **)(*piStack_60 + 0x10c))();
        (**(code **)(**(int **)(in_EAX + 2000) + 0x10c))(*(int **)(in_EAX + 2000),0,2,0x22);
        (**(code **)(**(int **)(in_EAX + 2000) + 0x10c))(*(int **)(in_EAX + 2000),0,3,0);
      }
      iVar4 = *(int *)(in_EAX + 0x1e8);
      if (iVar4 != DAT_0075e124) {
        piVar1 = *(int **)(*(int *)(iVar4 + 0xc) + 2000);
        (**(code **)(*piVar1 + 0x15c))(piVar1,*(undefined4 *)(iVar4 + 8));
        DAT_0075e124 = iVar4;
      }
      piVar2[9] = 1;
      puVar6 = (undefined4 *)FUN_0051bf30(0);
      puVar6[1] = 0;
      puVar6[3] = 0;
      puVar6[4] = uStack_44;
      puVar6[5] = (float)piStack_60 + fStack_58;
      puVar6[6] = 0;
      puVar6[0xb] = 2;
      puVar6[8] = uVar8;
      puVar6[0xf] = (float)piStack_60 + fStack_58;
      puVar6[9] = uStack_44;
      puVar6[0x10] = 2;
      *puVar6 = piStack_60;
      puVar6[10] = piStack_60;
      puVar6[2] = 0xffffffff;
      puVar6[7] = 0xffffffff;
      puVar6[0xc] = 0xffffffff;
      puVar6[0xd] = 0;
      puVar6[0x11] = 0xffffffff;
      puVar6[0xe] = 0;
      puVar6[0x12] = uVar8;
      puVar6[0x13] = 0;
      if ((piVar2[8] != 0) && (piVar1 = (int *)*piVar2, piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x30))(piVar1);
        piVar2[8] = 0;
      }
      if (iVar5 == 0) {
        piVar1 = *(int **)(in_EAX + 2000);
        piVar7 = (int *)0x0;
        (**(code **)(*piVar1 + 400))(piVar1,0,*piVar2,0,0x14);
        (**(code **)(*piVar1 + 0x144))(piVar1,5,0,2);
      }
      else {
        thunk_FUN_0051b627();
        piVar7 = (int *)&DAT_0079acc0;
        (**(code **)(**(int **)(iVar5 + 4) + 0x38))(*(int **)(iVar5 + 4),0x16,&DAT_0079acc0,1);
        (**(code **)(**(int **)(iVar5 + 4) + 0x38))(*(int **)(iVar5 + 4),0x17,&DAT_0079acb0,1);
        piVar1 = *(int **)(in_EAX + 2000);
        (**(code **)(*piVar1 + 400))(piVar1,0,*piVar2,0,0x14);
        (**(code **)(*piVar1 + 0x144))(piVar1,5,0,2);
        FUN_0051b6f0();
      }
      (**(code **)(*piVar7 + 4))(0,0);
      FUN_00523aa0();
      thunk_FUN_00419ca3();
      iVar5 = *(int *)(*(int *)(unaff_EBX + 4) + 4);
      piVar2 = (int *)(iVar5 + 8 + unaff_EBX);
      *piVar2 = *piVar2 + -1;
      puVar6 = (undefined4 *)(iVar5 + 4 + unaff_EBX);
      uVar3 = puVar6[1];
      if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
        if ((int)uVar3 < 0) goto LAB_00520739;
        (**(code **)*puVar6)(1);
      }
    }
  }
  return;
}

