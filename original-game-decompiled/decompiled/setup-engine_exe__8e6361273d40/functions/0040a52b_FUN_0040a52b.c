
/* ==== FUN_0040a52b @ 0040a52b ==== 
 * signature: byte * __register FUN_0040a52b(byte * param_1, char param_2, int param_3)
 * body: 0040a52b-0040a555
 */

byte * FUN_0040a52b(byte *param_1,char param_2,int param_3)

{
  byte bVar1;
  char unaff_BL;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  bVar1 = (byte)param_1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 | bVar1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 | bVar1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 | bVar1;
  *param_1 = *param_1 + bVar1;
  *unaff_EDI = *unaff_ESI;
  *(char *)((int)unaff_ESI + -0x57) = *(char *)((int)unaff_ESI + -0x57) + param_2;
  *(char *)(param_3 + -0x5b) = *(char *)(param_3 + -0x5b) + unaff_BL;
  *(char *)(unaff_EBP + 0x40) = *(char *)(unaff_EBP + 0x40) + unaff_BL;
  *(char *)((int)unaff_EDI + -0x57) = *(char *)((int)unaff_EDI + -0x57) + unaff_BL;
  return param_1 + 4;
}


