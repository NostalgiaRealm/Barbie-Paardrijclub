
/* ==== FUN_0046913c @ 0046913c ==== 
 * signature: undefined __register FUN_0046913c(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046913c-004691a2
 */

void FUN_0046913c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_EDX;
  DWORD unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  *param_1 = *param_1 + (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)(unaff_ESI + -0x6eb7ffc0) = *(char *)(unaff_ESI + -0x6eb7ffc0) << 6;
  piVar1 = (int *)CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + (char)((uint)param_3 >> 8));
  *(int *)(unaff_EBX + 0xfc458dd8) = *(int *)(unaff_EBX + 0xfc458dd8) + -1;
  *(undefined4 *)(unaff_EBP + -0x10) = DAT_0047ecd0;
  FUN_004070ec(unaff_EBX,(int *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -0x14);
  FUN_00408b98(unaff_EBX,(int *)(unaff_EBP + -0x18));
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + -0x18);
  FUN_00454a28(0x58,unaff_EBP + -0x10,2,piVar1);
  iVar2 = FUN_00409288(0x406710,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                       *(undefined4 **)(unaff_EBP + -4));
  FUN_004031a0(iVar2);
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


