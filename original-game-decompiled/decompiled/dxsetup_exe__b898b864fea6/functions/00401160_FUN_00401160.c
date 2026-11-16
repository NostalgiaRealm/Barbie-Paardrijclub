
/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined __cdecl FUN_00401160(UINT param_1)
 * body: 00401160-004011f8
 */

void __cdecl FUN_00401160(UINT param_1)

{
  HMODULE pHVar1;
  bool bVar2;
  UINT uID;
  CHAR *pCVar3;
  int iVar4;
  CHAR local_504 [260];
  CHAR local_400 [512];
  CHAR local_200 [512];
  
  pCVar3 = local_504;
  bVar2 = param_1 == 0x6a;
  iVar4 = 0x104;
  uID = 100;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,uID,pCVar3,iVar4);
  pCVar3 = local_400;
  iVar4 = 0x200;
  pHVar1 = GetModuleHandleA((LPCSTR)0x0);
  LoadStringA(pHVar1,param_1,pCVar3,iVar4);
  wvsprintfA(local_200,local_400,&stack0x00000008);
  MessageBoxA(DAT_00406030,local_200,local_504,(-(uint)bVar2 & 0xffffffd0) + 0x40);
  return;
}


