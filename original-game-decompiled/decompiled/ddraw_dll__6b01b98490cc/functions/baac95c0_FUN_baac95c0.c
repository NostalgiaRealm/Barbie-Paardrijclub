
/* ==== FUN_baac95c0 @ baac95c0 ==== 
 * signature: undefined4 __stdcall FUN_baac95c0(int * param_1)
 * body: baac95c0-baac965a
 */

undefined4 FUN_baac95c0(int *param_1)

{
  if (*(LPVOID *)(*param_1 + 0x5dc) != (LPVOID)0x0) {
    FUN_baac8b80(*(LPVOID *)(*param_1 + 0x5dc));
    *(undefined4 *)(*param_1 + 0x5dc) = 0;
  }
  if (*(LPVOID *)(*param_1 + 0x5e0) != (LPVOID)0x0) {
    FUN_baac8b80(*(LPVOID *)(*param_1 + 0x5e0));
    *(undefined4 *)(*param_1 + 0x5e0) = 0;
  }
  DAT_baad9040 = DAT_baad9040 + -1;
  if (DAT_baad9040 != 0) {
    param_1[1] = 0;
    return 1;
  }
  FUN_baacbbb0();
  if (DAT_baadcb70 != (HGDIOBJ)0x0) {
    DeleteObject(DAT_baadcb70);
    DAT_baadcb70 = (HGDIOBJ)0x0;
  }
  FUN_baacc6c0();
  param_1[1] = 0;
  return 1;
}


