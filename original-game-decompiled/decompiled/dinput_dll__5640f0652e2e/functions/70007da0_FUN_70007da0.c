
/* ==== FUN_70007da0 @ 70007da0 ==== 
 * signature: undefined __stdcall FUN_70007da0(LPWSTR param_1, UINT param_2, undefined4 param_3)
 * body: 70007da0-70007e0c
 */

void FUN_70007da0(LPWSTR param_1,UINT param_2,undefined4 param_3)

{
  CHAR local_204 [260];
  CHAR local_100 [256];
  
  LoadStringA(DAT_70010448,param_2,local_100,0x100);
  wsprintfA(local_204,local_100,param_3);
  MultiByteToWideChar(0,0,local_204,-1,param_1,0x104);
  return;
}


