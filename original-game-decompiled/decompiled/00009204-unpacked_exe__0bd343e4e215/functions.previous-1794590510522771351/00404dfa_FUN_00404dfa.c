
/* ==== FUN_00404dfa @ 00404dfa ==== 
 * signature: uint __register FUN_00404dfa(uint param_1, int param_2)
 * body: 00404dfa-00404dfb
 */

uint FUN_00404dfa(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


