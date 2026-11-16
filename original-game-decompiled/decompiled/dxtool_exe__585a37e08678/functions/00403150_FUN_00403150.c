
/* ==== FUN_00403150 @ 00403150 ==== 
 * signature: uint __cdecl FUN_00403150(HWND param_1, LPCSTR param_2, int param_3, undefined4 * param_4)
 * body: 00403150-004031ca
 */

uint __cdecl FUN_00403150(HWND param_1,LPCSTR param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  CHAR local_104 [260];
  
  GetSystemDirectoryA(local_104,0x104);
  lstrcatA(local_104,&DAT_00407288);
  lstrcatA(local_104,param_2);
  uVar1 = FUN_00403040((undefined4 *)local_104,local_104,param_4);
  SetDlgItemTextA(param_1,param_3,local_104);
  return uVar1;
}


