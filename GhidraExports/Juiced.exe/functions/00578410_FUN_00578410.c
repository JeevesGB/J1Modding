// FUN_00578410 at 00578410

int FUN_00578410(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  size_t sVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  
  puVar5 = (undefined4 *)
           (*(int *)(*(int *)(unaff_ESI + 4) + 8) * *(int *)(unaff_ESI + 0x24) +
           *(int *)(*(int *)(unaff_ESI + 4) + 0x14));
  iVar1 = *param_1;
  if ((puVar5[8] & 4) == 0) {
    if ((puVar5[8] & 2) != 0) {
      puVar2 = _malloc(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        *puVar2 = *(undefined4 *)(unaff_ESI + 0x14);
        puVar2[2] = *(undefined4 *)(unaff_ESI + 0x24);
        puVar2[1] = 0x80d;
        FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar2,0,7);
      }
      FUN_005781c0(param_1);
      puVar5[8] = puVar5[8] | 0x10;
      *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
      return 0;
    }
    if (puVar5[7] == 0) {
      iVar3 = FUN_005cb659(*puVar5,&DAT_006fa198);
      puVar5[7] = iVar3;
      if (iVar3 == 0) {
        puVar2 = _malloc(0x14);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          *puVar2 = *(undefined4 *)(unaff_ESI + 0x14);
          puVar2[2] = *(undefined4 *)(unaff_ESI + 0x24);
          puVar2[1] = 0x80f;
          puVar2[3] = 0x900;
          FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar2,0,7);
        }
        FUN_005772b0(*(undefined4 *)(unaff_ESI + 0x24),0);
        *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
        puVar5[8] = puVar5[8] | 8;
        puVar5[0x20] = 0x900;
        return 0;
      }
      iVar3 = FUN_005782a0();
      if (iVar3 != 0) {
        return iVar3;
      }
      FUN_0056e620();
      puVar2 = _malloc(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        *puVar2 = *(undefined4 *)(unaff_ESI + 0x14);
        puVar2[2] = *(undefined4 *)(unaff_ESI + 0x24);
        puVar2[1] = 0x80a;
        FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar2,0,7);
      }
    }
    if ((int)puVar5[4] < (int)puVar5[5]) {
      do {
        if (*(int *)(*(int *)(unaff_ESI + 0x20) + 0x30) != 0) break;
        sVar4 = _fread(&DAT_0075a908,1,0x2000,(FILE *)puVar5[7]);
        if (sVar4 != 0) {
          FUN_0056e650(&DAT_0075a908,sVar4);
          iVar3 = FUN_005783b0(&DAT_0075a908,sVar4);
          if (iVar3 != 0) {
            return iVar3;
          }
          *(int *)(unaff_ESI + 0x3c) = *(int *)(unaff_ESI + 0x3c) + sVar4;
          puVar5[4] = puVar5[4] + sVar4;
          puVar2 = _malloc(0x14);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = 0;
            puVar2[1] = 0;
            puVar2[2] = 0;
            puVar2[3] = 0;
            puVar2[4] = 0;
            *puVar2 = *(undefined4 *)(unaff_ESI + 0x14);
            puVar2[2] = *(undefined4 *)(unaff_ESI + 0x24);
            puVar2[1] = 0x80b;
            puVar2[3] = puVar5[4];
            FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar2,0,7);
          }
        }
        if ((sVar4 < 0x2000) && (puVar5[4] != puVar5[5])) {
          FUN_005772b0(*(undefined4 *)(unaff_ESI + 0x24),0);
          *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
          puVar5[8] = puVar5[8] | 8;
          puVar5[0x20] = 0x900;
          return 0;
        }
      } while ((int)puVar5[4] < (int)puVar5[5]);
    }
    if (puVar5[4] == puVar5[5]) {
      _fclose((FILE *)puVar5[7]);
      puVar5[7] = 0;
      FUN_005781c0(param_1);
      puVar2 = _malloc(0x14);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        *puVar2 = *(undefined4 *)(unaff_ESI + 0x14);
        puVar2[2] = *(undefined4 *)(unaff_ESI + 0x24);
        puVar2[1] = 0x80c;
        FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar2,0,7);
      }
      puVar5[8] = puVar5[8] | 0x10;
      *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
    }
  }
  else {
    FUN_005772b0(*(int *)(unaff_ESI + 0x24),2);
    *(int *)(unaff_ESI + 0x24) = *(int *)(unaff_ESI + 0x24) + 1;
    puVar5 = _malloc(0x14);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      *puVar5 = *(undefined4 *)(unaff_ESI + 0x14);
      puVar5[2] = *(undefined4 *)(unaff_ESI + 0x24);
      puVar5[1] = 0x80e;
      FUN_0057be00(*(undefined4 *)(iVar1 + 0x1e8),*(undefined4 *)(iVar1 + 0x1ec),puVar5,0,7);
      return 0;
    }
  }
  return 0;
}

