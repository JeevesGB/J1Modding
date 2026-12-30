// FUN_0059e4a0 at 0059e4a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0059e4a0(uint param_1,int param_2,undefined4 *param_3,int param_4,int *param_5)

{
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float local_4c;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  float local_44;
  float local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  float local_34;
  float local_30;
  int iStack_14;
  int *piStack_c;
  undefined4 local_4;
  
  local_34 = (float)param_4;
  local_4 = DAT_0070374c;
  piVar2 = *(int **)(param_2 + 0x10);
  local_39 = 200;
  local_3c = 200;
  local_35 = 200;
  local_45 = 200;
  local_47 = 0xff;
  local_30 = (float)*param_5;
  local_4c = -523040.0;
  local_46 = 100;
  local_48 = 0xd2;
  local_44 = -522240.0;
  local_40 = -131075.13;
  local_3a = 0;
  local_3b = 0xb4;
  local_36 = 0;
  local_37 = 0x78;
  local_38 = 0x85;
  (**(code **)(*piVar2 + 0x14))(&local_34,*param_3,(&local_4c)[param_1 & 3],0);
  iStack_14 = (**(code **)(**(int **)(param_2 + 0x10) + 0xc))(0,0);
  fVar1 = (float)iStack_14;
  if (iStack_14 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_40 = (float)*piStack_c;
  uVar5 = *(uint *)(param_2 + 0x14);
  uVar4 = *(int *)(param_2 + 0x1c) - 1U & 1;
  fVar6 = local_40 - fVar1 * 0.5;
  fVar1 = (float)param_3[4];
  *(uint *)(param_2 + 0x1c) = uVar4;
  uVar3 = *(undefined4 *)(&stack0xffffffac + uVar4 * 4);
  local_44 = *(float *)(param_2 + 0x18) * fVar1 + *(float *)(param_2 + 0x14);
  FUN_005175b0(*(undefined4 *)(param_2 + 0xc),&local_44,uVar3,uVar3,uVar3,uVar3);
  local_4c = local_44 + 6.0;
  piStack_c = (int *)0xffffff00;
  FUN_0059c000("%.02fk",(double)((float)param_3[4] * 0.0009765625));
  FUN_00409370();
  (**(code **)(*piVar2 + 0x14))
            (&local_4c,-(uint)(((int)fVar6 - uVar5 & 0xfffffffe) != 0) & uVar5,piStack_c,0);
  if (uVar5 != 0) {
    FUN_0059ade0();
  }
  return;
}

