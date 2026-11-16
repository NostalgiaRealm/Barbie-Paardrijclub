
/* ==== FUN_10001775 @ 10001775 ==== 
 * signature: undefined __stdcall FUN_10001775(void)
 * body: 10001775-1000180d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10001775(void)

{
  undefined4 *puVar1;
  byte *pbVar2;
  int local_c;
  int local_8;
  
  if (DAT_100058c8 == 0) {
    FUN_100024e3();
  }
  GetModuleFileNameA((HMODULE)0x0,&DAT_100053c4,0x104);
  _DAT_100053b0 = &DAT_100053c4;
  pbVar2 = &DAT_100053c4;
  if (*DAT_100058d8 != 0) {
    pbVar2 = DAT_100058d8;
  }
  FUN_1000180e(pbVar2,(undefined4 *)0x0,(byte *)0x0,&local_8,&local_c);
  puVar1 = _malloc(local_c + local_8 * 4);
  if (puVar1 == (undefined4 *)0x0) {
    __amsg_exit(8);
  }
  FUN_1000180e(pbVar2,puVar1,(byte *)(puVar1 + local_8),&local_8,&local_c);
  _DAT_10005398 = puVar1;
  _DAT_10005394 = local_8 + -1;
  return;
}


