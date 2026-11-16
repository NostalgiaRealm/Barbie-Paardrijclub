
/* ==== FUN_10003660 @ 10003660 ==== 
 * signature: undefined __stdcall FUN_10003660(void)
 * body: 10003660-100036a6
 */

void FUN_10003660(void)

{
  int iVar1;
  LPCSTR pCVar2;
  int unaff_EBX;
  LPCSTR pCVar3;
  undefined4 uStack_10;
  int iStack_c;
  LPCSTR local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  iStack_c = (int)*(short *)(unaff_EBX + 0x16);
  uStack_10 = *(undefined4 *)(unaff_EBX + 0x18);
  local_8 = (LPCSTR)uStack_10;
  iVar1 = MapSLFix();
  pCVar3 = *(LPCSTR *)(unaff_EBX + 0x1c);
  local_8 = pCVar3;
  pCVar2 = (LPCSTR)MapSLFix();
  K32Thk1632Prolog();
  FUN_10001e80(pCVar2,pCVar3,iVar1);
  K32Thk1632Epilog();
  UnMapSLFixArray(2,&uStack_10);
  FUN_1000361c();
  return;
}


