
/* ==== FUN_10010c24 @ 10010c24 ==== 
 * signature: uint __fastcall FUN_10010c24(undefined4 param_1, uint param_2)
 * body: 10010c24-10010c31
 */

uint __fastcall FUN_10010c24(undefined4 param_1,uint param_2)

{
  return param_2 & 0xff | (uint)CONCAT12((char)(param_2 >> 0x18),(short)param_2) << 8;
}


