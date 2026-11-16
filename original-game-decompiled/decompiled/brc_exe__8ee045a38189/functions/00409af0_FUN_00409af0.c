
/* ==== FUN_00409af0 @ 00409af0 ==== 
 * signature: undefined4 __fastcall FUN_00409af0(int param_1)
 * body: 00409af0-00409b00
 */

undefined4 __fastcall FUN_00409af0(int param_1)

{
  return CONCAT22((short)((uint)*(int *)(param_1 + 0x18) >> 0x10),
                  (ushort)(*(int *)(*(int *)(param_1 + 0x18) + 0x48) == 0));
}


