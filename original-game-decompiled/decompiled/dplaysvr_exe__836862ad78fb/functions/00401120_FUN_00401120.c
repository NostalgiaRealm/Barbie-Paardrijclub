
/* ==== FUN_00401120 @ 00401120 ==== 
 * signature: undefined4 __stdcall FUN_00401120(int param_1, int param_2)
 * body: 00401120-004011aa
 */

undefined4 FUN_00401120(int param_1,int param_2)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  bool bVar4;
  LPVOID local_4;
  
  bVar4 = false;
  pvVar1 = (LPVOID)0x0;
  pvVar2 = DAT_00406174;
  while ((pvVar2 != (LPVOID)0x0 && (!bVar4))) {
    bVar4 = false;
    if ((*(int *)(param_1 + 4) == *(int *)((int)pvVar2 + 0x10)) &&
       ((param_2 != 0 || (*(short *)((int)pvVar2 + 2) == *(short *)(param_1 + 8))))) {
      pvVar3 = *(LPVOID *)((int)pvVar2 + 0x14);
      if (pvVar1 != (LPVOID)0x0) {
        *(LPVOID *)((int)pvVar1 + 0x14) = *(LPVOID *)((int)pvVar2 + 0x14);
        pvVar3 = DAT_00406174;
      }
      DAT_00406174 = pvVar3;
      bVar4 = param_2 == 0;
      if (bVar4) {
        local_4 = (LPVOID)0x0;
      }
      else {
        local_4 = *(LPVOID *)((int)pvVar2 + 0x14);
      }
      FUN_00401b50(pvVar2);
      pvVar2 = local_4;
    }
    else {
      pvVar1 = pvVar2;
      pvVar2 = *(LPVOID *)((int)pvVar2 + 0x14);
    }
  }
  return 0;
}


