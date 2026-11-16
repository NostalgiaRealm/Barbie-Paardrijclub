
/* ==== FUN_0046c064 @ 0046c064 ==== 
 * signature: undefined __register FUN_0046c064(void)
 * body: 0046c064-0046c08e
 */

void FUN_0046c064(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  undefined4 uStack_c;
  code *pcStack_8;
  
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(*(int *)(unaff_EBP + 8) + -4));
  TForm_set_Caption((int *)DAT_0047ee8c[0x93],DAT_0047eddc);
  FUN_00403210();
  do {
    (**(code **)(*(int *)DAT_0047ee8c[0x93] + 0x50))();
    uVar3 = extraout_ECX;
    if ((*(byte *)(*(int *)(unaff_EBP + -0x1c) + 0x49) & 0x40) == 0) {
      if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) != '\0') {
        *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) = 0;
        FUN_0046c9ec(*(int *)(*(int *)(unaff_EBP + 8) + -4));
        uVar3 = extraout_ECX_01;
      }
    }
    else if ((*(char *)((int)DAT_0047ee8c + 0x37) != '\0') &&
            (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) == '\0')) {
      *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) = 1;
      FUN_0046c9ec(*(int *)(*(int *)(unaff_EBP + 8) + -4));
      uVar3 = extraout_ECX_00;
    }
    FUN_004688ac(0xd,*(int *)(unaff_EBP + -0x18),uVar3);
    FUN_004662ac(*(byte **)(*(int *)(unaff_EBP + -0x1c) + 0x2c));
    FUN_0046bcfc(*(int **)(unaff_EBP + -0x1c));
    FUN_004662b4(*(byte **)(*(int *)(unaff_EBP + -0x1c) + 0x28));
    do {
      do {
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
        piVar1 = (int *)(unaff_EBP + -0x20);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *in_FS_OFFSET = in_stack_00000000;
          pcStack00000008 = FUN_0046c1da;
          *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1ae) = 0;
          uStack00000004 = 0x46c17b;
          TForm_set_Enabled((int *)DAT_0047ee8c[0x6b],'\x01');
          uStack00000004 = 0x46c187;
          TForm_set_Enabled(DAT_0047ee8c,'\x01');
          if (*(char *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) != '\0') {
            *(undefined1 *)(*(int *)(*(int *)(unaff_EBP + 8) + -4) + 0x1af) = 0;
            uStack00000004 = 0x46c1ae;
            FUN_0046c9ec(*(int *)(*(int *)(unaff_EBP + 8) + -4));
          }
          if (*(char *)(unaff_EBP + -1) != '\0') {
            uStack00000004 = 0x46c1bc;
            FUN_0045622c((int *)(unaff_EBP + -0x14));
            uStack00000004 = 0x46c1c7;
            uVar2 = FUN_0045645c((int *)(unaff_EBP + -0xc),(int *)(unaff_EBP + -0x14));
            if ((char)uVar2 == '\0') {
              DAT_0047f149 = 1;
            }
          }
          return;
        }
        uVar2 = FUN_0040b954(DAT_0047f0fc,*(int *)(unaff_EBP + -0x18));
        *(undefined4 *)(unaff_EBP + -0x1c) = uVar2;
      } while ((*(byte *)(*(int *)(unaff_EBP + -0x1c) + 0x49) & 4) != 0);
      uVar2 = FUN_004665f0(DAT_0047f138,DAT_0047f13c,*(int *)(unaff_EBP + -0x1c));
    } while ((char)uVar2 == '\0');
    if (*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x10) == 0) {
      TForm_set_Caption((int *)DAT_0047ee8c[0x93],DAT_0047eddc);
    }
    else {
      pcStack_8 = thunk_FUN_00402ef4;
      uStack_c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_c;
      FUN_00467f7c(*(int *)(*(int *)(unaff_EBP + -0x1c) + 0x10),(int *)(unaff_EBP + -0x24));
      TForm_set_Caption((int *)DAT_0047ee8c[0x93],*(uint **)(unaff_EBP + -0x24));
      *in_FS_OFFSET = uStack_c;
    }
  } while( true );
}


