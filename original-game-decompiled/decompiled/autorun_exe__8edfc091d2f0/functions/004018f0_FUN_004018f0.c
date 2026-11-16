
/* ==== FUN_004018f0 @ 004018f0 ==== 
 * signature: undefined __cdecl FUN_004018f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004018f0-0040193c
 */

void __cdecl
FUN_004018f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FARPROC pFVar1;
  HICON pHVar2;
  undefined4 uVar3;
  
  pFVar1 = GetProcAddress(DAT_0040efa8,s_ViseMain_0040e0a4);
  uVar3 = DAT_0040f1b4;
  pHVar2 = LoadIconA(DAT_0040eea0,(LPCSTR)0x66);
  (*pFVar1)(param_1,param_2,param_3,param_4,param_5,param_6,pHVar2,uVar3);
  return;
}


