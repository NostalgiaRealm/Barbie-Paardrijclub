
/* ==== FUN_58885180 @ 58885180 ==== 
 * signature: uint __cdecl FUN_58885180(uint param_1)
 * body: 58885180-588851af
 */

uint __cdecl FUN_58885180(uint param_1)

{
  if ((param_1 < 0x65) && ((&DAT_5889bca0)[param_1] != 0)) {
    (&DAT_5889bca0)[param_1] = 0;
    DAT_588974bc = DAT_588974bc + -1;
    return param_1;
  }
  FUN_58884ff0(4);
  return 0;
}


