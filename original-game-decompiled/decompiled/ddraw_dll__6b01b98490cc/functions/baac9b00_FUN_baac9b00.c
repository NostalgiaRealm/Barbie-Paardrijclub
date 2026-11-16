
/* ==== FUN_baac9b00 @ baac9b00 ==== 
 * signature: undefined __cdecl FUN_baac9b00(int param_1)
 * body: baac9b00-baac9b58
 */

void __cdecl FUN_baac9b00(int param_1)

{
  HDC pHVar1;
  
  if ((param_1 != 0) && ((*(uint *)(param_1 + 4) & 0x800000) != 0)) {
    pHVar1 = FUN_baaa44a0((LPCSTR)(param_1 + 0x438));
    if (*(LPBITMAPINFO *)(param_1 + 0x5dc) != (LPBITMAPINFO)0x0) {
      FUN_baacbc60(pHVar1,*(LPBITMAPINFO *)(param_1 + 0x5dc));
    }
    if (*(LPBITMAPINFO *)(param_1 + 0x5e0) != (LPBITMAPINFO)0x0) {
      FUN_baacbc60(pHVar1,*(LPBITMAPINFO *)(param_1 + 0x5e0));
    }
    FUN_baaa4440(pHVar1);
  }
  return;
}


