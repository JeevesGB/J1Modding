// FUN_005c28b0 at 005c28b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005c28b0(int param_1,int param_2)

{
  uint uVar1;
  ushort uVar2;
  DWORD nNumberOfBytesToRead;
  HANDLE hFileMappingObject;
  int *piVar3;
  undefined4 *puVar4;
  LPVOID lpBuffer;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  DWORD DStack_4;
  
  nNumberOfBytesToRead = GetFileSize(*(HANDLE *)(param_1 + 4),(LPDWORD)0x0);
  *(DWORD *)(param_1 + 0x1c) = nNumberOfBytesToRead;
  FUN_0059ad40("Reading %s ...\n",param_2);
  if (*(int *)(param_2 + 0x104) == 1) {
    hFileMappingObject =
         CreateFileMappingA(*(HANDLE *)(param_1 + 4),(LPSECURITY_ATTRIBUTES)0x0,2,0,0,(LPCSTR)0x0);
    *(HANDLE *)(param_1 + 8) = hFileMappingObject;
    piVar3 = MapViewOfFile(hFileMappingObject,4,0,0,0);
  }
  else {
    puVar4 = (undefined4 *)FUN_0059af90();
    bVar10 = DAT_0075e73c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    lpBuffer = (LPVOID)(**(code **)(*(int *)*puVar4 + 4))(nNumberOfBytesToRead,8);
    if (lpBuffer == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar10) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    *(LPVOID *)(param_1 + 0x18) = lpBuffer;
    ReadFile(*(HANDLE *)(param_1 + 4),lpBuffer,nNumberOfBytesToRead,&DStack_4,(LPOVERLAPPED)0x0);
    piVar3 = *(int **)(param_1 + 0x18);
  }
  if ((*piVar3 == 0x46464952) && (piVar3[2] == 0x45564157)) {
    puVar7 = (uint *)(piVar3 + 4);
    if (piVar3[3] != 0x20746d66) {
      do {
        piVar3 = (int *)((int)puVar7 + *puVar7 + 4);
        if (piVar3 == (int *)(nNumberOfBytesToRead + *(int *)(param_1 + 0x18))) goto LAB_005c2aa5;
        puVar7 = (uint *)(piVar3 + 1);
      } while (*piVar3 != 0x20746d66);
    }
    if (0xf < *puVar7) {
      if ((short)puVar7[1] == 1) {
        uVar2 = 0;
        iVar8 = (int)puVar7 + *puVar7 + 4;
      }
      else {
        uVar2 = (ushort)puVar7[5];
        iVar8 = (int)puVar7 + 0x16;
      }
      uVar1 = uVar2 + 0x12;
      puVar5 = (uint *)FUN_004eea60(uVar1);
      *(uint **)(param_1 + 0x10) = puVar5;
      puVar7 = puVar7 + 1;
      for (uVar6 = uVar1 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar5 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar5 = puVar5 + 1;
      }
      bVar10 = DAT_0075e894 == 0;
      for (uVar6 = uVar1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(char *)puVar5 = (char)*puVar7;
        puVar7 = (uint *)((int)puVar7 + 1);
        puVar5 = (uint *)((int)puVar5 + 1);
      }
      if (bVar10) {
        DAT_0075e894 = *(int *)(param_1 + 0x10);
        _DAT_0075e890 = param_2;
      }
      piVar3 = (int *)(iVar8 + (uint)uVar2);
      *(ushort *)(*(int *)(param_1 + 0x10) + 0x10) = uVar2;
      *(uint *)(param_1 + 0x20) = uVar1;
      piVar9 = piVar3 + 1;
      if (*piVar3 != 0x61746164) {
        do {
          piVar3 = (int *)((int)piVar9 + *piVar9 + 4);
          if (piVar3 == (int *)(*(int *)(param_1 + 0x18) + nNumberOfBytesToRead)) {
LAB_005c2aa5:
            CloseHandle(*(HANDLE *)(param_1 + 4));
            return 0;
          }
          piVar9 = piVar3 + 1;
        } while (*piVar3 != 0x61746164);
      }
      *(int *)(param_1 + 0x24) = *piVar9;
      *(int **)(param_1 + 0x14) = piVar9 + 1;
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
  }
  return 0;
}

