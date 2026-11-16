
/* ==== FUN_00404dfc @ 00404dfc ==== 
 * signature: uint __register FUN_00404dfc(uint param_1, int param_2)
 * body: 00404dfc-00404e07
 */

uint FUN_00404dfc(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


