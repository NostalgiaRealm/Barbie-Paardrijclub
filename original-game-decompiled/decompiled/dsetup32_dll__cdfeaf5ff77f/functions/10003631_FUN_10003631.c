
/* ==== FUN_10003631 @ 10003631 ==== 
 * signature: undefined __stdcall FUN_10003631(void)
 * body: 10003631-1000365f
 */

void FUN_10003631(void)

{
  LPCSTR pCVar1;
  int unaff_EBX;
  undefined4 uStack_8;
  undefined4 local_4;
  
  uStack_8 = *(undefined4 *)(unaff_EBX + 0x16);
  local_4 = uStack_8;
  pCVar1 = (LPCSTR)MapSLFix();
  K32Thk1632Prolog();
  FUN_10004600(pCVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(1,&uStack_8);
  FUN_10003614();
  return;
}


