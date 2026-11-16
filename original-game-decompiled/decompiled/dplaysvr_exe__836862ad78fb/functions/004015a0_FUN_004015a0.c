
/* ==== FUN_004015a0 @ 004015a0 ==== 
 * signature: undefined __stdcall FUN_004015a0(void)
 * body: 004015a0-004015d8
 */

void FUN_004015a0(void)

{
  LPVOID pvVar1;
  LPVOID pvVar2;
  
  pvVar2 = DAT_00406174;
  while (pvVar2 != (LPVOID)0x0) {
    pvVar1 = *(LPVOID *)((int)pvVar2 + 0x14);
    FUN_00401b50(pvVar2);
    pvVar2 = pvVar1;
  }
  FUN_004014d0(&DAT_00405030);
  FUN_004014d0(&DAT_00405034);
  return;
}


