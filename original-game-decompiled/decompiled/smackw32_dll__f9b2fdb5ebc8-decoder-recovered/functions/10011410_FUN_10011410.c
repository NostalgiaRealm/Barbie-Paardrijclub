
/* ==== FUN_10011410 @ 10011410 ==== 
 * signature: undefined4 __fastcall FUN_10011410(undefined4 param_1, int param_2)
 * body: 10011410-1001141e
 */

undefined4 __fastcall FUN_10011410(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}


