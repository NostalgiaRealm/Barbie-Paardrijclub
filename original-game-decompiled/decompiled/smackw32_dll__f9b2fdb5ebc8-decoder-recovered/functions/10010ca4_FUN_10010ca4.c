
/* ==== FUN_10010ca4 @ 10010ca4 ==== 
 * signature: undefined4 __fastcall FUN_10010ca4(undefined4 param_1, int param_2)
 * body: 10010ca4-10010cb0
 */

undefined4 __fastcall FUN_10010ca4(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)param_2);
}


