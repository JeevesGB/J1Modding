// FUN_00405be0 at 00405be0

void FUN_00405be0(void)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *unaff_ESI;
  
  iVar5 = SUB_0075dc74;
  if (unaff_ESI[0x29] != 0) {
    FUN_00458530(0);
    iVar5 = *(int *)(*(int *)(*(int *)(iVar5 + 0x34) + 0x10) + 0x1c);
    iVar4 = FUN_0041c870(unaff_ESI[0x74]);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar5 + 0x38) = 0x40c00000;
      thunk_FUN_0105c4d0(10,1);
      unaff_ESI[0x29] = 1;
      return;
    }
    puVar2 = (undefined4 *)unaff_ESI[0x74];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    if ((int *)puVar2[8] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[8] + 0xc))();
    }
    *(undefined4 *)(iVar5 + 0x38) = 0x42c60000;
    unaff_ESI[0x29] = 0;
  }
  iVar4 = FUN_0041c4d0(unaff_ESI[0x34],unaff_ESI);
  iVar5 = *unaff_ESI;
  unaff_ESI[9] = *(int *)(iVar5 + 0x14);
  unaff_ESI[10] = *(int *)(iVar5 + 0x24);
  unaff_ESI[0xb] = *(int *)(iVar5 + 0x34);
  fVar1 = (float)unaff_ESI[0x79];
  if (0.05 <= fVar1) {
    if (1.5 < fVar1) {
      fVar1 = 1.5;
    }
  }
  else {
    fVar1 = 0.05;
  }
  unaff_ESI[0x79] = (int)fVar1;
  (**(code **)(*(int *)*unaff_ESI + 0x1c))(0x49f42400);
  (**(code **)(*(int *)*unaff_ESI + 0x14))((float)unaff_ESI[0x79] * 1.1623551,0);
  iVar5 = SUB_0075dc74;
  if (iVar4 == 0) {
    thunk_FUN_0105c4d0(10,1);
    iVar5 = SUB_0075dc74;
    unaff_ESI[0x29] = 1;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(iVar5 + 0x34) + 0x10) + 0x1c) + 0x38) = 0x40c00000;
  }
  if (*(float *)(*(int *)(*(int *)(*(int *)(iVar5 + 0x34) + 0x10) + 0x1c) + 0x38) < 4.0) {
    if ((DAT_0075df6c != 0) && (DAT_0075df7c != 0)) {
      thunk_FUN_0105c4d0(0,1);
      unaff_ESI[0x29] = 1;
      return;
    }
    piVar3 = *(int **)(*(int *)(*(int *)(iVar5 + 0x34) + 0xc) + 0x18);
    if (piVar3 != (int *)0x0) {
      thunk_FUN_0105c4d0(*(undefined4 *)(*(int *)(iVar5 + 100) + 0x8c + *piVar3 * 4),1);
      unaff_ESI[0x29] = 1;
      return;
    }
    thunk_FUN_0105c4d0(*(undefined4 *)(*(int *)(iVar5 + 100) + 0x8c),1);
    unaff_ESI[0x29] = 1;
  }
  return;
}

