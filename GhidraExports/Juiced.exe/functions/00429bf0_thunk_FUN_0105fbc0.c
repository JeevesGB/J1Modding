// thunk_FUN_0105fbc0 at 00429bf0

/* WARNING: Removing unreachable block (ram,0x0105fc2f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0105fbc0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int *unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)*unaff_EBX;
  uVar1 = param_2 - (int)param_3 >> 1;
  uVar2 = unaff_EBX[1] - (int)puVar4 >> 1;
  if (uVar2 < uVar1) {
    if (uVar2 != 0) {
      puVar3 = param_3;
      for (uVar1 = uVar2 * 2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar1 = uVar2 * 2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
    FUN_00429880((undefined1 *)((int)param_3 + (unaff_EBX[1] - *unaff_EBX >> 1) * 2));
  }
  else {
    if (uVar1 != 0) {
      for (uVar2 = uVar1 * 2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *param_3;
        param_3 = param_3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = uVar1 * 2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)param_3;
        param_3 = (undefined4 *)((int)param_3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
    if (*unaff_EBX + uVar1 * 2 != unaff_EBX[1]) {
      LOCK();
      UNLOCK();
      return;
    }
  }
  return;
}

