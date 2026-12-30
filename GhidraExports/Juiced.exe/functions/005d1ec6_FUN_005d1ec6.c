// FUN_005d1ec6 at 005d1ec6

/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Stack frame is not setup normally: Input value of stackpointer is not used
    */

undefined4 __fastcall FUN_005d1ec6(uint param_1,uint param_2)

{
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    param_1 = param_1 >> 2;
    param_2 = param_2 & 3;
    if (7 < param_1) {
      for (; param_1 != 0; param_1 = param_1 - 1) {
        *unaff_EDI = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        unaff_EDI = unaff_EDI + 1;
      }
      switch(param_2) {
      case 1:
        goto switchD_005d1ed5_caseD_1;
      case 2:
        goto switchD_005d1ed5_caseD_2;
      case 3:
        goto switchD_005d1ed5_caseD_3;
      }
      goto switchD_005d1ed5_caseD_0;
    }
  }
  else {
    switch(param_1) {
    case 0:
      goto switchD_005d1ed5_caseD_0;
    case 1:
      goto switchD_005d1ed5_caseD_1;
    case 2:
      goto switchD_005d1ed5_caseD_2;
    case 3:
      goto switchD_005d1ed5_caseD_3;
    default:
      param_1 = (param_1 - 4) + ((uint)unaff_EDI & 3);
      switch((uint)unaff_EDI & 3) {
      case 0:
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      case 1:
        param_2 = param_1 & 3;
        *(undefined1 *)unaff_EDI = *(undefined1 *)unaff_ESI;
        *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
        param_1 = param_1 >> 2;
        *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + 3);
        unaff_EDI = (undefined4 *)((int)unaff_EDI + 3);
        if (7 < param_1) {
          for (; param_1 != 0; param_1 = param_1 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          switch(param_2) {
          case 1:
            goto switchD_005d1ed5_caseD_1;
          case 2:
            goto switchD_005d1ed5_caseD_2;
          case 3:
            goto switchD_005d1ed5_caseD_3;
          }
          goto switchD_005d1ed5_caseD_0;
        }
        break;
      case 2:
        param_2 = param_1 & 3;
        *(undefined1 *)unaff_EDI = *(undefined1 *)unaff_ESI;
        param_1 = param_1 >> 2;
        *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
        unaff_ESI = (undefined4 *)((int)unaff_ESI + 2);
        unaff_EDI = (undefined4 *)((int)unaff_EDI + 2);
        if (7 < param_1) {
          for (; param_1 != 0; param_1 = param_1 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          switch(param_2) {
          case 1:
            goto switchD_005d1ed5_caseD_1;
          case 2:
            goto switchD_005d1ed5_caseD_2;
          case 3:
            goto switchD_005d1ed5_caseD_3;
          }
          goto switchD_005d1ed5_caseD_0;
        }
        break;
      case 3:
        param_2 = param_1 & 3;
        *(undefined1 *)unaff_EDI = *(undefined1 *)unaff_ESI;
        unaff_ESI = (undefined4 *)((int)unaff_ESI + 1);
        param_1 = param_1 >> 2;
        unaff_EDI = (undefined4 *)((int)unaff_EDI + 1);
        if (7 < param_1) {
          for (; param_1 != 0; param_1 = param_1 - 1) {
            *unaff_EDI = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            unaff_EDI = unaff_EDI + 1;
          }
          switch(param_2) {
          case 1:
            goto switchD_005d1ed5_caseD_1;
          case 2:
            goto switchD_005d1ed5_caseD_2;
          case 3:
            goto switchD_005d1ed5_caseD_3;
          }
          goto switchD_005d1ed5_caseD_0;
        }
      }
    }
  }
  switch(param_1) {
  case 7:
    unaff_EDI[param_1 - 7] = unaff_ESI[param_1 - 7];
  case 6:
    unaff_EDI[param_1 - 6] = unaff_ESI[param_1 - 6];
  case 5:
    unaff_EDI[param_1 - 5] = unaff_ESI[param_1 - 5];
  case 4:
    unaff_EDI[param_1 - 4] = unaff_ESI[param_1 - 4];
  case 3:
    unaff_EDI[param_1 - 3] = unaff_ESI[param_1 - 3];
  case 2:
    unaff_EDI[param_1 - 2] = unaff_ESI[param_1 - 2];
  case 1:
    unaff_EDI[param_1 - 1] = unaff_ESI[param_1 - 1];
    unaff_ESI = unaff_ESI + param_1;
    unaff_EDI = unaff_EDI + param_1;
  }
  switch(param_2) {
  case 1:
switchD_005d1ed5_caseD_1:
    *(undefined1 *)unaff_EDI = *(undefined1 *)unaff_ESI;
    return *(undefined4 *)(unaff_EBP + 8);
  case 2:
switchD_005d1ed5_caseD_2:
    *(undefined1 *)unaff_EDI = *(undefined1 *)unaff_ESI;
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    return *(undefined4 *)(unaff_EBP + 8);
  case 3:
switchD_005d1ed5_caseD_3:
    *(undefined1 *)unaff_EDI = *(undefined1 *)unaff_ESI;
    *(undefined1 *)((int)unaff_EDI + 1) = *(undefined1 *)((int)unaff_ESI + 1);
    *(undefined1 *)((int)unaff_EDI + 2) = *(undefined1 *)((int)unaff_ESI + 2);
    return *(undefined4 *)(unaff_EBP + 8);
  }
switchD_005d1ed5_caseD_0:
  return *(undefined4 *)(unaff_EBP + 8);
}

