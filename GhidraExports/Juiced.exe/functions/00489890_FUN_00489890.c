// FUN_00489890 at 00489890

/* WARNING: Removing unreachable block (ram,0x00489910) */

void FUN_00489890(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *unaff_EBX;
  int *piVar4;
  
  piVar4 = (int *)*unaff_EBX;
  if (piVar4 != (int *)unaff_EBX[1]) {
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        puVar2 = *(undefined4 **)(iVar1 + 0xb4);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + -1;
          uVar3 = puVar2[1];
          if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
            if ((int)uVar3 < 0) {
              (**(code **)*puVar2)(0);
            }
            else {
              (**(code **)*puVar2)(1);
            }
          }
        }
        CloseHandle((HANDLE)**(undefined4 **)(iVar1 + 0xb8));
        if (*(int *)(iVar1 + 0xb8) != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)unaff_EBX[1]);
  }
  unaff_EBX[1] = *unaff_EBX;
  return;
}

