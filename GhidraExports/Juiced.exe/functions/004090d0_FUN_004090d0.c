// FUN_004090d0 at 004090d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004090d0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int in_EAX;
  int iVar5;
  
  fVar4 = DAT_0071069c;
  if ((((((byte)DAT_0071d710 & 8) == 0) && (*(int *)(in_EAX + 8) != 0)) &&
      (*(int *)(in_EAX + 0x10) != 0)) && (*(int *)(in_EAX + 0x58) == 0)) {
    if (((DAT_0075df08 == 0) && (*(float *)(in_EAX + 0x18) < DAT_0071069c)) &&
       (*(float *)(in_EAX + 0x1c) == 0.0)) {
      FUN_00408fa0(0);
      return;
    }
    pfVar1 = (float *)(in_EAX + 0x18);
    if (*(float *)(in_EAX + 0x1c) != *(float *)(in_EAX + 0x18)) {
      fVar2 = (*(float *)(in_EAX + 0x1c) - *pfVar1) / *(float *)(*(int *)(SUB_0075dc74 + 4) + 0x1c);
      fVar3 = _DAT_00710698;
      if (fVar2 < 0.0) {
        fVar3 = _DAT_00710694;
      }
      fVar2 = fVar2 / fVar3;
      *pfVar1 = fVar2 + *pfVar1;
      FUN_00407ec0(fVar4,0x3f800000);
      (**(code **)(**(int **)(in_EAX + 8) + 0x40))(*(undefined4 *)(in_EAX + 0x10),*pfVar1);
      if ((fVar2 < 0.0) && (*pfVar1 < DAT_0071069c != (*pfVar1 == DAT_0071069c))) {
        *pfVar1 = *(float *)(in_EAX + 0x1c);
        FUN_00408fa0(0);
        return;
      }
      if ((0.0 < fVar2) &&
         (fVar4 = *(float *)(in_EAX + 0x1c) - DAT_0071069c, fVar4 < *pfVar1 != (fVar4 == *pfVar1)))
      {
        *pfVar1 = *(float *)(in_EAX + 0x1c);
      }
    }
    iVar5 = FUN_00409230();
    if ((iVar5 == 0) && (param_1 != 0)) {
      FUN_00408fa0(0);
      *(undefined4 *)(in_EAX + 0x20) = 0xffffffff;
      FUN_00408ec0(0,0);
    }
  }
  return;
}

