// FUN_00597bb0 at 00597bb0

void FUN_00597bb0(void)

{
  int iVar1;
  int *unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar2;
  int *piVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((unaff_EBX[3] != 0) && (unaff_EBX[4] != 0)) {
    iVar1 = (**(code **)(*unaff_EBX + 8))(local_8);
    if (iVar1 != 0) {
      piVar2 = unaff_EBX + 7;
      piVar3 = (int *)&stack0x00000008;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
      (**(code **)(*unaff_EBX + 0x2c))(local_4,unaff_ESI);
    }
  }
  return;
}

