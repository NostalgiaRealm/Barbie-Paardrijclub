
/* ==== FUN_10001e40 @ 10001e40 ==== 
 * signature: char __cdecl FUN_10001e40(uint * param_1, uint * param_2)
 * body: 10001e40-10001e76
 */

char __cdecl FUN_10001e40(uint *param_1,uint *param_2)

{
  if (*param_2 < *param_1) {
    return '\0';
  }
  if (*param_1 < *param_2) {
    return '\x02';
  }
  if (param_2[1] < param_1[1]) {
    return '\0';
  }
  return (param_1[1] < param_2[1]) + '\x01';
}


