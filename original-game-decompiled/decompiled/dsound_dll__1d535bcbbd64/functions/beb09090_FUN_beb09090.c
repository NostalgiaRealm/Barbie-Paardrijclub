
/* ==== FUN_beb09090 @ beb09090 ==== 
 * signature: bool __cdecl FUN_beb09090(HWAVEIN param_1)
 * body: beb09090-beb090ad
 */

bool __cdecl FUN_beb09090(HWAVEIN param_1)

{
  MMRESULT MVar1;
  
  MVar1 = waveInMessage(param_1,0x805,0,0);
  return MVar1 == 0;
}


