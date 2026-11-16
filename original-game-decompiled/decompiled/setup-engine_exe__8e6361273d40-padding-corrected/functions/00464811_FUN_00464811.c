
/* ==== FUN_00464811 @ 00464811 ==== 
 * signature: undefined __register FUN_00464811(byte * param_1)
 * body: 00464811-0046481e
 */

void FUN_00464811(byte *param_1)

{
  byte bVar1;
  char unaff_BL;
  int unaff_EDI;
  
  *(byte **)param_1 = param_1 + *(int *)param_1;
  bVar1 = *param_1;
  *param_1 = *param_1 + (byte)param_1;
  *(char *)(unaff_EDI + 0x40) =
       *(char *)(unaff_EDI + 0x40) + (char)((uint)param_1 >> 8) + CARRY1(bVar1,(byte)param_1);
  DAT_89004648 = DAT_89004648 + unaff_BL;
  return;
}


