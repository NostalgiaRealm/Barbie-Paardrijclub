
/* ==== FUN_100110a0 @ 100110a0 ==== 
 * signature: undefined4 __fastcall FUN_100110a0(undefined4 param_1, int param_2)
 * body: 100110a0-100110a9
 */

undefined4 __fastcall FUN_100110a0(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}


