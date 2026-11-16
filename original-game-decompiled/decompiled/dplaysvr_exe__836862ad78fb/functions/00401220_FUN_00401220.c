
/* ==== FUN_00401220 @ 00401220 ==== 
 * signature: undefined __stdcall FUN_00401220(void)
 * body: 00401220-0040124a;00401257-004012ea
 */

void FUN_00401220(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  SIZE_T SVar4;
  uint *puVar5;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  local_14 = 0x10;
  SVar4 = 0x400;
  puVar1 = (uint *)FUN_00401b30(0x400);
  if (puVar1 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    ExitThread(0);
  }
  do {
    while (puVar5 = puVar1, uVar2 = (*DAT_00406158)(DAT_00405030,puVar5,SVar4,0,local_10,&local_14),
          uVar2 != 0xffffffff) {
      puVar1 = puVar5;
      if ((3 < uVar2) && ((*puVar5 & 0xfff00000) == 0xfab00000)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
        FUN_004011c0(puVar5,uVar2,(int)local_10);
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00406130);
      }
    }
    iVar3 = (*DAT_00406168)();
    if (iVar3 != 0x2738) break;
    SVar4 = SVar4 * 2;
    puVar1 = (uint *)FUN_00401b70(puVar5,SVar4);
  } while (puVar1 != (uint *)0x0);
  if (puVar5 != (uint *)0x0) {
    FUN_00401b50(puVar5);
  }
                    /* WARNING: Subroutine does not return */
  ExitThread(0);
}


