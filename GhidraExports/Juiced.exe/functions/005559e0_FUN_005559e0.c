// FUN_005559e0 at 005559e0

/* WARNING: Removing unreachable block (ram,0x00555a89) */
/* WARNING: Removing unreachable block (ram,0x00555aab) */
/* WARNING: Removing unreachable block (ram,0x00555acd) */

void __fastcall FUN_005559e0(int param_1)

{
  float fVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int local_8;
  
  piVar3 = (int *)(param_1 + 0x18);
  local_8 = 0x10;
  do {
    iVar4 = 0x10;
    do {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        uVar5 = 0;
        if (piVar2[0xe] - piVar2[0xd] >> 2 != 0) {
          do {
            FUN_0059ade0();
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(piVar2[0xe] - piVar2[0xd] >> 2));
        }
        uVar5 = 0;
        if (piVar2[0x12] - piVar2[0x11] >> 2 != 0) {
          do {
            FUN_0059ade0();
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)(piVar2[0x12] - piVar2[0x11] >> 2));
        }
        piVar2[0xe] = piVar2[0xd];
        piVar2[0x12] = piVar2[0x11];
        piVar2[2] = piVar2[1];
        fVar1 = (float)piVar2[10];
        piVar2[10] = 0;
        piVar2[9] = (int)((float)piVar2[9] + fVar1);
        if (((float)piVar2[9] == 0.0) && ((float)piVar2[0xb] == 0.0)) {
          (**(code **)(*piVar2 + 8))(1);
          *piVar3 = 0;
        }
      }
      piVar3 = piVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  FUN_00556be0();
  return;
}

