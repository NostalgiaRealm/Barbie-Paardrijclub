
/* ==== FUN_10010c22 @ 10010c22 ==== 
 * signature: uint __fastcall FUN_10010c22(undefined4 param_1, uint param_2)
 * body: 10010c22-10010c23
 */

uint __fastcall FUN_10010c22(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}


