
/* ==== FUN_baac8a70 @ baac8a70 ==== 
 * signature: LPVOID __cdecl FUN_baac8a70(int * param_1, int * param_2)
 * body: baac8a70-baac8b1a
 */

LPVOID __cdecl FUN_baac8a70(int *param_1,int *param_2)

{
  LPVOID pvVar1;
  undefined4 *puVar2;
  undefined2 extraout_var;
  int iVar3;
  
  pvVar1 = HeapAlloc(DAT_baad97cc,8,(SIZE_T)param_1);
  puVar2 = DAT_baada370;
  if (pvVar1 == (LPVOID)0x0) {
    return (LPVOID)0x0;
  }
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = HeapAlloc(DAT_baad97cc,8,10);
      if (puVar2 == (undefined4 *)0x0) {
        return (LPVOID)0x0;
      }
      MapLS(pvVar1);
      *(undefined2 *)(puVar2 + 2) = extraout_var;
      puVar2[1] = pvVar1;
      *puVar2 = DAT_baada370;
      DAT_baada370 = puVar2;
      *param_1 = (uint)*(ushort *)(puVar2 + 2) << 0x10;
      return pvVar1;
    }
    if (((LPVOID)puVar2[1] <= pvVar1) &&
       (iVar3 = (int)pvVar1 - (int)puVar2[1], (uint)((int)param_1 + iVar3) < 0xf000)) break;
    puVar2 = (undefined4 *)*puVar2;
  }
  *param_2 = (uint)*(ushort *)(puVar2 + 2) * 0x10000 + iVar3;
  return pvVar1;
}


