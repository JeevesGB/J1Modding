// FUN_00570a60 at 00570a60

void __fastcall FUN_00570a60(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  
  if ((param_2 != 0) && (*(int *)(in_EAX + 0xf0) < 10)) {
    uVar1 = 10 - *(int *)(in_EAX + 0xf0);
    if ((int)uVar1 < (int)param_2) {
      param_2 = uVar1;
    }
    puVar2 = (undefined4 *)(*(int *)(in_EAX + 0xf0) + 0xe4 + in_EAX);
    for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar2 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
    *(int *)(in_EAX + 0xf0) = *(int *)(in_EAX + 0xf0) + param_2;
    *(undefined1 *)(*(int *)(in_EAX + 0xf0) + 0xe4 + in_EAX) = 0;
  }
  return;
}

