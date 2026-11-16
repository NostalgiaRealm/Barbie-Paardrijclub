
/* ==== FUN_00464225 @ 00464225 ==== 
 * signature: undefined __register FUN_00464225(byte * param_1, int param_2, char * param_3)
 * body: 00464225-00464265
 */

void FUN_00464225(byte *param_1,int param_2,char *param_3)

{
  byte bVar1;
  char cVar2;
  int unaff_EBP;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,(byte)param_1);
  *param_3 = *param_3 + (char)((uint)param_2 >> 8);
  param_3[0x4538bc3] = param_3[0x4538bc3] + (char)param_3;
  FUN_00403518((int *)(unaff_EBP + -0x48),param_2 + 1);
  FUN_00403600((int *)(unaff_EBP + -0x48),(undefined4 *)(DelphiMetadata_004643d8 + 8));
  cVar2 = FUN_00460b90(*(int *)(unaff_EBP + -0x48),DAT_0047ec08);
  if (cVar2 == '\0') {
    *(undefined1 *)(unaff_EBP + -0x21) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


