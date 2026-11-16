
/* ==== FUN_10010fe2 @ 10010fe2 ==== 
 * signature: undefined4 __fastcall FUN_10010fe2(undefined4 param_1, undefined4 param_2)
 * body: 10010fe2-10010fe3
 */

undefined4 __fastcall FUN_10010fe2(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}


