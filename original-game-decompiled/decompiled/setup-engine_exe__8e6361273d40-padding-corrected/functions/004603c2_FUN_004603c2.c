
/* ==== FUN_004603c2 @ 004603c2 ==== 
 * signature: undefined __register FUN_004603c2(byte * param_1)
 * body: 004603c2-004603e9
 */

void FUN_004603c2(byte *param_1)

{
  byte bVar1;
  int unaff_EBP;
  int *unaff_ESI;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,(byte)param_1);
  FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(param_1 + *unaff_ESI + 4));
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 0xc) = 2;
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


