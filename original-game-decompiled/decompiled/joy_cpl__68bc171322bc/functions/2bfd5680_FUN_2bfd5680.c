
/* ==== FUN_2bfd5680 @ 2bfd5680 ==== 
 * signature: undefined4 __cdecl FUN_2bfd5680(short param_1, wchar_t * param_2)
 * body: 2bfd5680-2bfd57d8
 */

undefined4 __cdecl FUN_2bfd5680(short param_1,wchar_t *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  wchar_t *_Dest;
  int **_Source;
  int *piStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 local_10;
  
  local_10 = 1;
  puStack_28 = (undefined4 *)0x2bfd569a;
  puVar1 = (undefined4 *)FUN_2bfdeb43(0x488);
  *puVar1 = 0x488;
  piStack_30 = DAT_2bfe61d0;
  iStack_2c = (int)param_1;
  puStack_28 = puVar1;
  iVar2 = (**(code **)(*DAT_2bfe61d0 + 0x2c))();
  if (iVar2 == 1) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar1);
    }
    return 0;
  }
  if (iVar2 < 0) {
    local_10 = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_2bfdeb43(0x424);
    *puVar3 = 0x424;
    (**(code **)(*DAT_2bfe61d0 + 0x20))(DAT_2bfe61d0,puVar1 + 0x22,puVar3,4);
    _Dest = (wchar_t *)(puVar3 + 7);
    iVar2 = FUN_2bfd7290(_Dest);
    if (iVar2 == 0) {
      FUN_2bfd7260();
      LoadStringA(DAT_2bfe80a4,0x200c,(LPSTR)&piStack_30,0x20);
      wsprintfA((LPSTR)&piStack_30,(LPCSTR)&piStack_30,param_1 + 1);
      _Source = (int **)(wchar_t *)0x0;
      if (&stack0x00000000 != (undefined1 *)0x30) {
        iVar2 = lstrlenA((LPCSTR)&piStack_30);
        FUN_2bfd7260();
        piStack_30 = (int *)((uint)piStack_30 & 0xffff0000);
        MultiByteToWideChar(0,0,(LPCSTR)&piStack_30,-1,(LPWSTR)&piStack_30,iVar2 + 1);
        _Source = &piStack_30;
      }
      _wcscpy(_Dest,(wchar_t *)_Source);
    }
    _wcscpy(param_2,_Dest);
    if (puVar3 != (undefined4 *)0x0) {
      FUN_2bfdeb75(puVar3);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_2bfdeb75(puVar1);
  }
  return local_10;
}


