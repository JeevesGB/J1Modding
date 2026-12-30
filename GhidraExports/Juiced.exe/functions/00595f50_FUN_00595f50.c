// FUN_00595f50 at 00595f50

void __fastcall FUN_00595f50(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x3c);
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(*(int *)*puVar1 + 8))((int *)*puVar1);
    (**(code **)(**(int **)(param_1 + 0x38) + 0xc))
              (*(int **)(param_1 + 0x38),param_1 + 0x18c,puVar1,0);
    (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,&DAT_006e842c);
    (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,*(undefined4 *)(DAT_0075e77c + 0xc),0x16);
  }
  puVar1 = (undefined4 *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x40) != 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0xc))
              (*(int **)(param_1 + 0x38),&DAT_006e8564,puVar1,0);
    (**(code **)(*(int *)*puVar1 + 0x2c))((int *)*puVar1,&DAT_006e8444);
    (**(code **)(*(int *)*puVar1 + 0x34))((int *)*puVar1,*(undefined4 *)(DAT_0075e77c + 0xc),0x16);
    (**(code **)(*(int *)*puVar1 + 0x1c))((int *)*puVar1);
  }
  return;
}

