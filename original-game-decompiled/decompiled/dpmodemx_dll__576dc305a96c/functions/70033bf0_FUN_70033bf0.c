
/* ==== FUN_70033bf0 @ 70033bf0 ==== 
 * signature: LONG __cdecl FUN_70033bf0(int param_1, undefined4 * param_2)
 * body: 70033bf0-70033c3d
 */

LONG __cdecl FUN_70033bf0(int param_1,undefined4 *param_2)

{
  LONG LVar1;
  HGLOBAL pvVar2;
  LPCVOID local_4;
  
  LVar1 = FUN_70033b30(param_1,&local_4);
  if (LVar1 == 0) {
    *param_2 = *(undefined4 *)((int)local_4 + 0x1c);
    pvVar2 = GlobalHandle(local_4);
    GlobalUnlock(pvVar2);
    pvVar2 = GlobalHandle(local_4);
    GlobalFree(pvVar2);
    LVar1 = 0;
  }
  return LVar1;
}


