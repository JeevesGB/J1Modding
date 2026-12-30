// FUN_005fe017 at 005fe017

int __thiscall
FUN_005fe017(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,short *param_5,
            int param_6,undefined4 *param_7,undefined4 *param_8,uint *param_9)

{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  
  puVar1 = param_7;
  psVar3 = param_5;
  psVar4 = param_5;
  do {
    sVar2 = *psVar4;
    psVar4 = (short *)((int)psVar4 + 1);
  } while ((char)sVar2 != '\0');
  if ((uint)((int)psVar4 - (int)((int)param_5 + 1)) < 3) {
    FUN_005fb3c6(param_2,param_4,0x7d5,"invalid register, input, or constant name \'%s\'",param_5);
    return -0x7fffbffb;
  }
  *param_7 = 0;
  *param_8 = 0;
  *param_9 = 0;
  if (*param_5 == 0x5f76) {
    if ((9 < *(int *)(param_1 + 0xb4)) && (*(int *)(param_1 + 0xb4) < 0xd)) {
      iVar5 = FUN_005fc075(param_5 + 1,(int)&param_6 + 3,(int)&param_5 + 3);
      if (-1 < iVar5) {
        if (param_6._3_1_ == '\x05') {
          *puVar1 = 3;
        }
        else {
          if (param_6._3_1_ != '\n') goto LAB_005fe0a7;
          *puVar1 = 1;
        }
        *param_9 = (uint)param_5 >> 0x18;
        return 0;
      }
      goto LAB_005fe0a7;
    }
    *param_7 = 1;
    iVar5 = FUN_005fc30c(param_5);
    if (iVar5 == 0) {
      iVar5 = FUN_005fc075(psVar3 + 1,(int)&param_7 + 3,(int)&param_5 + 3);
      if (iVar5 < 0) goto LAB_005fe0a7;
      puVar7 = (uint *)(param_1 + 0x9c);
      *param_9 = *puVar7;
      FUN_005fdecb(psVar3,*puVar7,1);
      *puVar7 = *puVar7 + 1;
    }
    else {
      *param_9 = *(uint *)(iVar5 + 4);
    }
  }
  else if (*param_5 == 0x5f72) {
    *param_7 = 0;
    iVar5 = FUN_005fc30c(param_5);
    if (iVar5 == 0) {
      puVar7 = (uint *)(param_1 + 0xa4);
      *param_9 = *puVar7;
      FUN_005fdecb(psVar3,*puVar7,1);
      *puVar7 = *puVar7 + 1;
    }
    else {
      *param_9 = *(uint *)(iVar5 + 4);
    }
  }
  else {
    sVar2 = *param_5;
    if ((((sVar2 == 0x5f63) || (sVar2 == 0x5f62)) || (sVar2 == 0x5f69)) || (sVar2 == 0x5f73)) {
      if (*param_5 == 0x5f62) {
        *param_7 = 0xe;
        iVar5 = 0;
      }
      else if (*param_5 == 0x5f69) {
        *param_7 = 7;
        iVar5 = 1;
      }
      else if (*param_5 == 0x5f73) {
        *param_7 = 10;
        iVar5 = 2;
      }
      else {
        *param_7 = 2;
        iVar5 = 3;
      }
      iVar6 = FUN_005fc30c(param_5);
      if (iVar6 == 0) {
        iVar6 = FUN_00649c5d(param_4,psVar3,&param_8);
        if (iVar6 < 0) {
          return iVar6;
        }
        if (param_8 == (undefined4 *)0x0) {
          FUN_005fb3c6(param_2,param_4,0x7d5,
                       "constant register \'%s\' must be defined as a variable \'%s\'",psVar3,
                       psVar3 + 1);
          return -0x7fffbffb;
        }
        puVar7 = (uint *)(param_1 + 0x8c + iVar5 * 4);
        *param_9 = *puVar7;
        FUN_005fdecb(psVar3,*puVar7,param_8);
        *puVar7 = *puVar7 + (int)param_8;
        *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
      }
      else {
        *param_9 = *(uint *)(iVar6 + 4);
        param_8 = *(undefined4 **)(iVar6 + 8);
      }
      if (param_6 == 0) {
        return 0;
      }
      puVar1 = *(undefined4 **)(param_6 + 0x18);
      if (puVar1 <= param_8) {
        *param_9 = *param_9 + (int)puVar1;
        return 0;
      }
      FUN_005fb3c6(param_2,param_4,0x7d5,
                   "constant register address out of bounds on constant \'%s\', size %d, offset %d",
                   psVar3,param_8,puVar1);
      return -0x7fffbffb;
    }
    if ((*(int *)(param_1 + 0xb0) == 0) || (sVar2 != 0x5f6f)) goto LAB_005fe0a7;
    *param_7 = 6;
    iVar5 = FUN_005fc30c(param_5);
    if (iVar5 == 0) {
      iVar5 = FUN_005fc075(psVar3 + 1,(int)&param_7 + 3,(int)&param_5 + 3);
      if (iVar5 < 0) goto LAB_005fe0a7;
      puVar7 = (uint *)(param_1 + 0xa0);
      *param_9 = *puVar7;
      FUN_005fdecb(psVar3,*puVar7,1);
      *puVar7 = *puVar7 + 1;
    }
    else {
      *param_9 = *(uint *)(iVar5 + 4);
    }
  }
  if (param_6 == 0) {
    return 0;
  }
LAB_005fe0a7:
  iVar5 = FUN_00419c72(psVar3);
  return iVar5;
}

