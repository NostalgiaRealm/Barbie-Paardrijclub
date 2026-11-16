
/* ==== FUN_004239f8 @ 004239f8 ==== 
 * signature: undefined __register FUN_004239f8(uint param_1)
 * body: 004239f8-00423a1b
 */

void FUN_004239f8(uint param_1)

{
  undefined4 local_8;
  uint local_4;
  
  local_8 = 8;
  local_4 = param_1 & 0x7f;
  SystemParametersInfoA(0x49,0,&local_8,0);
  return;
}


