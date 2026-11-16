
/* ==== FUN_0046490a @ 0046490a ==== 
 * signature: undefined __register FUN_0046490a(byte * param_1, undefined4 param_2, int param_3)
 * body: 0046490a-00464975
 */

void FUN_0046490a(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int unaff_EBX;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,(byte)param_1);
  *unaff_ESI = *unaff_ESI + (char)param_2;
  *(char *)(param_3 + -0x4827f3e) = *(char *)(param_3 + -0x4827f3e) + (char)param_3 + -1;
  *(char *)(unaff_EBP + 0x53) = *(char *)(unaff_EBP + 0x53) + (char)((uint)param_2 >> 8);
  FUN_00403518((int *)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -4));
  FUN_00403600((int *)(unaff_EBP + -0xc),(undefined4 *)(DelphiMetadata_004649ac + 8));
  FUN_0042e5d8(*(int *)(unaff_EBX + 4),(int *)(unaff_EBP + -0x14));
  FUN_00454a58(0x38,*(undefined4 *)(unaff_EBP + -0x14),(int *)(unaff_EBP + -0x10));
  FUN_00403600((int *)(unaff_EBP + -0xc),*(undefined4 **)(unaff_EBP + -0x10));
  cVar2 = FUN_00460b90(*(int *)(unaff_EBP + -0xc),DAT_0047ec84);
  if (cVar2 == '\0') {
    *(undefined1 *)(unaff_EBP + -6) = 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00403210();
}


