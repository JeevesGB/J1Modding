// FUN_0040db00 at 0040db00

void FUN_0040db00(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int local_1c [2];
  char *apcStack_14 [4];
  char *pcStack_4;
  
  uVar1 = FUN_0059b110(local_1c);
  iVar2 = FUN_0059ad80(0x18,8,uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = thunk_FUN_00420277();
  }
  if (local_1c[0] != 0) {
    FUN_00401420();
    FUN_00401555();
    return;
  }
  apcStack_14[0] = "english.txt";
  apcStack_14[1] = "french.txt";
  apcStack_14[2] = "german.txt";
  apcStack_14[3] = "italian.txt";
  pcStack_4 = "spanish.txt";
  iVar2 = (**(code **)(*param_1 + 8))();
  (**(code **)(*param_2 + 8))(apcStack_14[iVar2],uVar1);
  FUN_005ae260(uVar1);
  FUN_00409510();
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

