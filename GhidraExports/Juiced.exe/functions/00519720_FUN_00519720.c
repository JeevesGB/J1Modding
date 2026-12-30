// FUN_00519720 at 00519720

void FUN_00519720(void)

{
  int iVar1;
  int in_EAX;
  undefined4 *unaff_ESI;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar1 = *(int *)(in_EAX + 0x44);
  local_20 = *(float *)(iVar1 + 0x28) * 0.003921569;
  local_14 = *(undefined4 *)(iVar1 + 0x34);
  local_1c = *(float *)(iVar1 + 0x2c) * 0.003921569;
  local_18 = *(float *)(iVar1 + 0x30) * 0.003921569;
  (**(code **)(**(int **)(*(int *)*unaff_ESI + 8) + 0x88))
            (*(int **)(*(int *)*unaff_ESI + 8),DAT_00718474,&local_20);
  local_1c = 1.0;
  local_18 = 1.0;
  local_14 = 0x3f800000;
  uStack_10 = 0x3f800000;
  (**(code **)(**(int **)(*(int *)*unaff_ESI + 8) + 0x88))
            (*(int **)(*(int *)*unaff_ESI + 8),DAT_0071847c,&local_1c);
  return;
}

