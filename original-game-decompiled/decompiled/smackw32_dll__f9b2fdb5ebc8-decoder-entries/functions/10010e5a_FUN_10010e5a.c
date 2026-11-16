
/* ==== FUN_10010e5a @ 10010e5a ==== 
 * signature: undefined4 __fastcall FUN_10010e5a(undefined4 param_1, undefined4 param_2)
 * body: 10010e5a-10010e5b
 */

undefined4 __fastcall FUN_10010e5a(undefined4 param_1,undefined4 param_2)

{
  return CONCAT31((uint3)(byte)((uint)param_2 >> 0x18) |
                  (uint3)(((uint)CONCAT11((char)param_2,(char)param_2) << 0x10) >> 8),
                  (char)((uint)param_2 >> 8));
}


