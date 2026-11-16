
/* ==== FUN_baacbbb0 @ baacbbb0 ==== 
 * signature: undefined __stdcall FUN_baacbbb0(void)
 * body: baacbbb0-baacbbf3
 */

void FUN_baacbbb0(void)

{
  DWORD DVar1;
  
  if (DAT_baad97e0 != (LPVOID)0x0) {
    FUN_baac7fc0(DAT_baad97e0);
    DAT_baad97e0 = (LPVOID)0x0;
  }
  if (DAT_baad97e4 != (HGDIOBJ)0x0) {
    DVar1 = GetObjectType(DAT_baad97e4);
    if (DVar1 == 3) {
      FUN_baac88d1((short)DAT_baad97e4);
    }
    DAT_baad97e4 = (HGDIOBJ)0x0;
  }
  return;
}


