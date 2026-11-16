
/* ==== FUN_00499c80 @ 00499c80 ==== 
 * signature: int __cdecl FUN_00499c80(short param_1, int param_2)
 * body: 00499c80-00499cbf
 */

int __cdecl FUN_00499c80(short param_1,int param_2)

{
  if (param_2 == 0) {
    return (param_1 + 0x7f >> 7) + (int)param_1;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return 0;
    }
    return (param_1 + 0x7f >> 5 & 0xfffffffcU) + (int)param_1;
  }
  return (param_1 + 0x7f >> 6 & 0xfffffffeU) + (int)param_1;
}


