
/* ==== FUN_2bf635b0 @ 2bf635b0 ==== 
 * signature: uint __cdecl FUN_2bf635b0(LPSTR param_1, short * param_2)
 * body: 2bf635b0-2bf635da
 */

uint __cdecl FUN_2bf635b0(LPSTR param_1,short *param_2)

{
  HINSTANCE hInstance;
  int iVar1;
  UINT uID;
  
  iVar1 = (int)*param_2;
  uID = 0x352;
  hInstance = (HINSTANCE)FUN_2bf66bf0();
  iVar1 = LoadStringA(hInstance,uID,param_1,iVar1);
  return -(uint)(iVar1 == 0) & 0x80004005;
}


