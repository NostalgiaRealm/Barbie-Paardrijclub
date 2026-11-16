
/* ==== FUN_2bfd3be0 @ 2bfd3be0 ==== 
 * signature: undefined4 __cdecl FUN_2bfd3be0(byte param_1, LPSTR param_2, undefined4 * param_3)
 * body: 2bfd3be0-2bfd3c6a
 */

undefined4 __cdecl FUN_2bfd3be0(byte param_1,LPSTR param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int **lpString2;
  int *piStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0xf;
  puStack_1c = param_3;
  *param_3 = 0x424;
  uStack_20 = (&DAT_2bfe61d8)[param_1];
  lpString2 = (int **)0x0;
  piStack_24 = DAT_2bfe61d0;
  uVar1 = (**(code **)(*DAT_2bfe61d0 + 0x20))();
  if (param_3 != (undefined4 *)0xffffffe4) {
    lpString2 = &piStack_24;
    iVar2 = lstrlenW((LPCWSTR)(param_3 + 7));
    FUN_2bfd7260();
    piStack_24 = (int *)((uint)piStack_24 & 0xffffff00);
    WideCharToMultiByte(0,0,(LPCWSTR)(param_3 + 7),-1,(LPSTR)&piStack_24,iVar2 * 2 + 2,(LPCSTR)0x0,
                        (LPBOOL)0x0);
  }
  lstrcpyA(param_2,(LPCSTR)lpString2);
  return uVar1;
}


