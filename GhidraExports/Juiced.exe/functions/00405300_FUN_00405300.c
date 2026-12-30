// FUN_00405300 at 00405300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00405300(void)

{
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *in_EAX;
  undefined4 uVar5;
  
  uVar5 = DAT_0071047c;
  if (in_EAX[0x29] == 0) {
    fVar1 = (float)in_EAX[0x4a];
    in_EAX[0xb] = (float)in_EAX[0x44] + ((float)in_EAX[0x48] - (float)in_EAX[0x44]) * fVar1;
    in_EAX[9] = (float)in_EAX[0x42] + ((float)in_EAX[0x46] - (float)in_EAX[0x42]) * fVar1;
    in_EAX[10] = (float)in_EAX[0x43] + ((float)in_EAX[0x47] - (float)in_EAX[0x43]) * fVar1;
    in_EAX[0xc] = in_EAX[0x45];
    fVar1 = _DAT_00710480;
    in_EAX[0x2e] = uVar5;
    in_EAX[0x4a] = fVar1 * (float)in_EAX[0x34] + (float)in_EAX[0x4a];
    (**(code **)(*(int *)*in_EAX + 0x1c))(0x49f42400);
    (**(code **)(*(int *)*in_EAX + 0x14))((float)in_EAX[0x2e] * 1.1623551,0);
    FUN_00403740(in_EAX[0x4b],in_EAX[0x4c],in_EAX[0x4d],in_EAX[0x4e]);
    in_EAX[0x29] = 0;
    if (1.0 < (float)in_EAX[0x4a]) {
      piVar3 = *(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x18);
      if (piVar3 == (int *)0x0) {
        uVar5 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c);
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c + *piVar3 * 4);
      }
      thunk_FUN_0105c4d0(uVar5,1);
      in_EAX[0x29] = 1;
    }
    if (*(float *)(*(int *)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0x10) + 0x1c) + 0x38) < 4.0) {
      if ((DAT_0075df6c == 0) || (DAT_0075df7c == 0)) {
        piVar3 = *(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x18);
        if (piVar3 == (int *)0x0) {
          uVar5 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c);
        }
        else {
          uVar5 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x8c + *piVar3 * 4);
        }
      }
      else {
        uVar5 = 0;
      }
      thunk_FUN_0105c4d0(uVar5,1);
      in_EAX[0x29] = 1;
    }
  }
  else {
    puVar2 = (undefined4 *)in_EAX[0x74];
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    if ((int *)puVar2[8] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[8] + 0xc))();
    }
    iVar4 = SUB_0075dc74;
    if (in_EAX[2] != 0) {
      FUN_00458530(0);
      uVar5 = *(undefined4 *)
               (*(int *)(*(int *)(*(int *)(*(int *)(iVar4 + 0x34) + 0x10) + 0x1c) + 0x30) + 0x58);
      FUN_004078d0(uVar5);
      FUN_00407960(uVar5);
      FUN_00401f90();
      FUN_00409299();
      return;
    }
  }
  return;
}

