
/* ==== FUN_004595ff @ 004595ff ==== 
 * signature: undefined __register FUN_004595ff(void)
 * body: 004595ff-00459661
 */

void FUN_004595ff(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  int *piStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_004030e8;
  piStack_c = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &piStack_c;
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    iVar2 = SHGetPathFromIDList();
    if (iVar2 != 0) {
      FUN_004035e0(*(int **)(unaff_EBP + -4),(char *)(unaff_EBP + -0x244),0x104);
      piVar1 = piStack_c;
      *in_FS_OFFSET = piStack_c;
      if (*(int *)(unaff_EBP + -0x10) != 0) {
        pcStack_8 = *(code **)(unaff_EBP + -0x1c);
        piStack_c = *(int **)(unaff_EBP + -0x10);
        (**(code **)(*piStack_c + 0x14))(*piStack_c,piVar1,unaff_EBP);
      }
      return;
    }
  }
  FUN_00403240();
  FUN_0045966d();
  return;
}


