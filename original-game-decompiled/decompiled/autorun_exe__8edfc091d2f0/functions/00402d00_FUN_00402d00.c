
/* ==== FUN_00402d00 @ 00402d00 ==== 
 * signature: undefined __stdcall FUN_00402d00(void)
 * body: 00402d00-00402d4f
 */

void FUN_00402d00(void)

{
  int local_4;
  
  local_4 = DAT_0040f56c * 2;
  FUN_00402f30(*(short *)(DAT_0040f5cc + 0x14),DAT_0040f5c0,&local_4);
  DAT_0040f568 = 0;
  DAT_0040f544 = local_4;
  DAT_0040f56c = local_4 >> 1;
  return;
}


