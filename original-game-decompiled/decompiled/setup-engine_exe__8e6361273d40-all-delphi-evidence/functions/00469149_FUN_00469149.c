
/* ==== FUN_00469149 @ 00469149 ==== 
 * signature: undefined __register FUN_00469149(int * param_1)
 * body: 00469149-004691a2
 */

void FUN_00469149(int *param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  DWORD unaff_EBX;
  int unaff_EBP;
  
  *(int *)(unaff_EBX + 0xfc458dd8) = *(int *)(unaff_EBX + 0xfc458dd8) + -1;
  *(undefined4 *)(unaff_EBP + -0x10) = DAT_0047ecd0;
  FUN_004070ec(unaff_EBX,(int *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -0x14);
  FUN_00408b98(unaff_EBX,(int *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
  FUN_00454a28(0x58,unaff_EBP + -0x10,2,param_1);
  iVar1 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       *(undefined4 **)(unaff_EBP + -4));
  FUN_004031a0(iVar1);
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


