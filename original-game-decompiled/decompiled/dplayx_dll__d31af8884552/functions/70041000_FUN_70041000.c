
/* ==== FUN_70041000 @ 70041000 ==== 
 * signature: uint __cdecl FUN_70041000(uint param_1, byte param_2, char param_3)
 * body: 70041000-70041016
 */

uint __cdecl FUN_70041000(uint param_1,byte param_2,char param_3)

{
  return ((param_1 >> (param_2 & 0x1f)) << (0x20U - param_3 & 0x1f)) >> (0x20U - param_3 & 0x1f);
}


