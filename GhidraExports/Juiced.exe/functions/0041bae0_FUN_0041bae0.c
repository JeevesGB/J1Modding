// FUN_0041bae0 at 0041bae0

void __thiscall FUN_0041bae0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  float fVar4;
  float local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int local_78;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  fVar4 = (float)*(int *)(param_1 + 0x20);
  iVar1 = *(int *)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x18) + 0x58) + 0xc);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  piVar3 = (int *)**(undefined4 **)(iVar1 + 0xc);
  iVar1 = *(int *)(param_1 + 0x1c);
  local_54 = *(float *)(iVar1 + 0x20);
  local_58 = *(float *)(iVar1 + 0x10);
  local_50 = *(float *)(iVar1 + 0x30);
  local_84 = 0.0;
  local_78 = 0;
  if (*(int *)(param_1 + 0x20) < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  if (0.0 < fVar4) {
    do {
      FUN_0053f980(local_84);
      fVar4 = (float)*(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x20) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      if (fVar4 < local_84 == (fVar4 == local_84)) {
        fVar4 = local_84 + 0.1;
      }
      else {
        fVar4 = 0.0;
      }
      FUN_0053f980(fVar4);
      local_38 = local_38 + local_58;
      local_34 = local_34 + local_54;
      local_30 = local_30 + local_50;
      local_48 = local_48 + local_58;
      local_44 = local_44 + local_54;
      local_40 = local_40 + local_50;
      (**(code **)(*piVar3 + 0x5c))(&local_28,&local_38,uVar2);
      (**(code **)(*piVar3 + 0x5c))(&fStack_24,&local_54,uVar2);
      fStack_5c = fStack_24;
      fStack_60 = local_28;
      fStack_68 = fStack_18;
      fStack_64 = fStack_14;
      if ((((((0.0 < local_28) && (local_28 < 640.0)) && (0.0 < fStack_24)) &&
           ((fStack_24 < 480.0 && (0.0 < fStack_18)))) &&
          ((fStack_18 < 640.0 && ((0.0 < fStack_14 && (fStack_14 < 480.0)))))) &&
         ((10.0 < fStack_20 && (10.0 < fStack_10)))) {
        if (local_78 == 0) {
          uStack_7c = 0xff00ff00;
          uStack_80 = uStack_7c;
        }
        else {
          uStack_80 = 0xffff0000;
        }
        FUN_005173f0(param_2,&fStack_60,&fStack_68,uStack_80);
      }
      local_84 = local_84 + 0.1;
      local_78 = 1 - local_78;
      fVar4 = (float)*(int *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x20) < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
    } while (local_84 < fVar4);
  }
  return;
}

