
/* ==== FUN_54483edb @ 54483edb ==== 
 * signature: uint __fastcall FUN_54483edb(undefined4 param_1, undefined4 param_2)
 * body: 54483edb-54483ee3
 */

uint __fastcall FUN_54483edb(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  
  return CONCAT31((uint3)((uint)in_EAX >> 0x1f),(char)((uint)param_2 >> 8)) >> 6;
}


