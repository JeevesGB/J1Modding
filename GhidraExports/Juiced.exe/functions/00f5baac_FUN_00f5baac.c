// FUN_00f5baac at 00f5baac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f5baac(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x38) = 0;
  *(undefined4 *)(unaff_EBP + -0x40) = 0;
  *(undefined4 *)(unaff_EBP + -0x3c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x24) = 0;
  *(undefined4 *)(unaff_EBP + -0x44) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  uVar1 = (*FUN_0041d06a)(*(undefined4 *)(unaff_EBP + 8),0x80000000,1,0,3,0,0);
  *(undefined4 *)(unaff_EBP + -0x34) = uVar1;
  if (*(int *)(unaff_EBP + -0x34) != -1) {
    uVar1 = (*(code *)0x9d008b00)(*(undefined4 *)(unaff_EBP + -0x34),0,2,0,0,0);
    *(undefined4 *)(unaff_EBP + -0x30) = uVar1;
    if (*(int *)(unaff_EBP + -0x30) != 0) {
      uVar1 = (*(code *)0x5a65eb05)(*(undefined4 *)(unaff_EBP + -0x30),4,0,0,0);
      *(undefined4 *)(unaff_EBP + -0x2c) = uVar1;
      if (*(int *)(unaff_EBP + -0x2c) != 0) {
        *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_EBP + -0x2c);
        if (**(short **)(unaff_EBP + -0x3c) == 0x5a4d) {
          *(int *)(unaff_EBP + -0x28) =
               *(int *)(unaff_EBP + -0x2c) + *(int *)(*(int *)(unaff_EBP + -0x3c) + 0x3c);
          if (**(int **)(unaff_EBP + -0x28) == 0x454c) {
            *(undefined4 *)(unaff_EBP + -0x20) = *(undefined4 *)(unaff_EBP + -0x28);
            if (*(int *)(*(int *)(unaff_EBP + -0x20) + 0xbc) == 0) {
              **(undefined4 **)(unaff_EBP + 0xc) = 0;
              (*(code *)0x9d0050c8)(0x714);
            }
            else {
              *(int *)(unaff_EBP + -0x24) =
                   *(int *)(unaff_EBP + -0x2c) + *(int *)(*(int *)(unaff_EBP + -0x20) + 0xb8);
              *(undefined4 *)(unaff_EBP + -0x1c) = *(undefined4 *)(*(int *)(unaff_EBP + -0x24) + 8);
              *(int *)(unaff_EBP + -0x44) = *(int *)(unaff_EBP + -0x24) + 0xc;
              if ((*(int *)(unaff_EBP + 0x10) == 0) ||
                 (**(uint **)(unaff_EBP + 0xc) < *(uint *)(unaff_EBP + -0x1c))) {
                **(undefined4 **)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
                (*(code *)0x9d0050c8)(0x7a);
              }
              else {
                _memset(*(void **)(unaff_EBP + 0x10),0,**(size_t **)(unaff_EBP + 0xc));
                FUN_00f5e24c(*(undefined4 *)(unaff_EBP + 0x10),*(undefined4 *)(unaff_EBP + -0x44),
                             *(undefined4 *)(unaff_EBP + -0x1c));
                **(undefined4 **)(unaff_EBP + 0xc) = *(undefined4 *)(unaff_EBP + -0x1c);
                (*(code *)0x9d0050c8)(0);
                *(undefined4 *)(unaff_EBP + -0x38) = 1;
              }
            }
          }
          else {
            (*(code *)0x9d0050c8)(0xb);
          }
        }
        else {
          (*(code *)0x9d0050c8)(0xb);
        }
      }
    }
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_00f5bc6c();
  FUN_00f5bcb0();
  return;
}

