
/* ==== FUN_10010828 @ 10010828 ==== 
 * signature: undefined4 __fastcall FUN_10010828(undefined4 param_1, undefined4 param_2)
 * body: 10010828-10010833
 */

undefined4 __fastcall FUN_10010828(undefined4 param_1,undefined4 param_2)

{
  return CONCAT22((short)(CONCAT22((short)((uint)param_2 >> 0x10),
                                   CONCAT11((char)param_2,(char)param_2)) >> 8),
                  CONCAT11((char)((uint)param_2 >> 8),(char)((uint)param_2 >> 0x18)));
}


