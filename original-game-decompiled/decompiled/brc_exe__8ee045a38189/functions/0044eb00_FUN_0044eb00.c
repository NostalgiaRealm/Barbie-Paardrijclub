
/* ==== FUN_0044eb00 @ 0044eb00 ==== 
 * signature: HDC __stdcall FUN_0044eb00(void)
 * body: 0044eb00-0044eb7f
 */

HDC FUN_0044eb00(void)

{
  DEVMODEA *lpdm;
  int iVar1;
  tagPDA *ptVar2;
  tagPDA local_44;
  
  ptVar2 = &local_44;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->lStructSize = 0;
    ptVar2 = (tagPDA *)&ptVar2->hwndOwner;
  }
  *(undefined2 *)&ptVar2->lStructSize = 0;
  local_44.lStructSize = 0x42;
  local_44.Flags = 0x500;
  PrintDlgA(&local_44);
  if (local_44.hDevNames != (HGLOBAL)0x0) {
    GlobalFree(local_44.hDevNames);
  }
  if (local_44.hDevMode != (HGLOBAL)0x0) {
    lpdm = GlobalLock(local_44.hDevMode);
    if (lpdm != (DEVMODEA *)0x0) {
      (lpdm->field6_0x2c).field0.dmOrientation = 2;
      ResetDCA(local_44.hDC,lpdm);
      GlobalUnlock(local_44.hDevMode);
    }
    GlobalFree(local_44.hDevMode);
  }
  return local_44.hDC;
}


