
/* ==== FUN_beafaba0 @ beafaba0 ==== 
 * signature: bool __cdecl FUN_beafaba0(HWAVEOUT param_1)
 * body: beafaba0-beafabbd
 */

bool __cdecl FUN_beafaba0(HWAVEOUT param_1)

{
  MMRESULT MVar1;
  
  MVar1 = waveOutMessage(param_1,0x805,0,0);
  return MVar1 == 0;
}


