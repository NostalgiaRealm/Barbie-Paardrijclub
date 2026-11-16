
/* ==== FUN_00402cfc @ 00402cfc ==== 
 * signature: undefined __stdcall FUN_00402cfc(void)
 * body: 00402cfc-00402cff
 */

void FUN_00402cfc(void)

{
  int iStack_4;
  
  iStack_4 = DAT_0040f56c * 2;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),DAT_0040f5c0,&iStack_4);
  DAT_0040f568 = 0;
  DAT_0040f544 = iStack_4;
  DAT_0040f56c = iStack_4 >> 1;
  return;
}


