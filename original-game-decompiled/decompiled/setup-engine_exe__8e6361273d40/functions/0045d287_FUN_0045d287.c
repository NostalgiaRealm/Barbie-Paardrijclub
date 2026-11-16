
/* ==== FUN_0045d287 @ 0045d287 ==== 
 * signature: undefined __register FUN_0045d287(void)
 * body: 0045d287-0045d2a5
 */

void FUN_0045d287(void)

{
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  FUN_00424a80(DAT_0047e624,*(undefined4 *)(unaff_EBP + -4));
  FUN_00403518((int *)(unaff_EBP + -0x14),0x45d354);
  FUN_00403210();
  do {
    FUN_004498b4(*(int **)(*(int *)(unaff_EBP + -4) + 0x29c),*(undefined4 *)(unaff_EBP + -0x14),
                 (undefined4 *)0x0,*(undefined4 *)(unaff_EBP + -0x18),1,'\x01',
                 (*(byte *)(*(int *)(unaff_EBP + -0x10) + 0x49) & 8) == 0,0);
    do {
      do {
        *(int *)(unaff_EBP + -0x18) = *(int *)(unaff_EBP + -0x18) + 1;
        piVar1 = (int *)(unaff_EBP + -0x1c);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          *in_FS_OFFSET = in_stack_00000000;
          pcStack00000008 = FUN_0045d342;
          uStack00000004 = 0x45d332;
          FUN_00403484((int *)(unaff_EBP + -0x20));
          uStack00000004 = 0x45d33a;
          FUN_00403484((int *)(unaff_EBP + -0x14));
          return;
        }
        uVar2 = FUN_0040b954(DAT_0047f0fc,*(int *)(unaff_EBP + -0x18));
        *(undefined4 *)(unaff_EBP + -0x10) = uVar2;
      } while ((*(byte *)(*(int *)(unaff_EBP + -0x10) + 0x49) & 4) == 0);
      uVar2 = FUN_004665f0(*(int **)(unaff_EBP + -8),*(int **)(unaff_EBP + -0xc),
                           *(int *)(unaff_EBP + -0x10));
    } while ((char)uVar2 == '\0');
    if (*(int *)(*(int *)(unaff_EBP + -0x10) + 0x14) == 0) {
      if ((*(byte *)(*(int *)(unaff_EBP + -0x10) + 0x49) & 1) == 0) {
        FUN_004254e8((LPCSTR)**(undefined4 **)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x20));
        FUN_00454a58(0x78,*(undefined4 *)(unaff_EBP + -0x20),(int *)(unaff_EBP + -0x14));
      }
      else {
        FUN_004254e8((LPCSTR)**(undefined4 **)(unaff_EBP + -0x10),(int *)(unaff_EBP + -0x20));
        FUN_00454a58(0x79,*(undefined4 *)(unaff_EBP + -0x20),(int *)(unaff_EBP + -0x14));
      }
    }
    else {
      uVar2 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xfffffff4;
      FUN_00467f7c(*(int *)(*(int *)(unaff_EBP + -0x10) + 0x14),(int *)(unaff_EBP + -0x14));
      *in_FS_OFFSET = uVar2;
    }
  } while( true );
}


